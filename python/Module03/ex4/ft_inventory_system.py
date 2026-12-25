import sys

print("=== Inventory System Analysis ===")
inventory: dict[str, int] = {}

for arg in sys.argv[1:]:
    parts = arg.split(":")
    if len(parts) != 2 or parts[0] == "":
        print(f"Error - invalid parameter '{arg}'")
        continue
    name = parts[0]
    if name in inventory:
        print(f"Redundant item '{name}' - discarding")
        continue
    try:
        inventory.update({name: int(parts[1])})
    except ValueError as e:
        print(f"Quantity error for '{name}': {e}")

print(f"Got inventory: {inventory}")
items = list(inventory.keys())
print(f"Item list: {items}")

total = sum(inventory.values())
print(f"Total quantity of the {len(inventory)} items: {total}")

if total > 0:
    for name in inventory.keys():
        percent = round(inventory[name] / total * 100, 1)
        print(f"Item {name} represents {percent}%")

    most = items[0]
    least = items[0]
    for name in inventory.keys():
        if inventory[name] > inventory[most]:
            most = name
        if inventory[name] < inventory[least]:
            least = name
    print(f"Item most abundant: {most} with quantity {inventory[most]}")
    print(f"Item least abundant: {least} with quantity {inventory[least]}")

inventory.update({"magic_item": 1})
print(f"Updated inventory: {inventory}")
