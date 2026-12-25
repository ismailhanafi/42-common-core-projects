import math


def get_player_pos() -> tuple[float, float, float]:
    while True:
        test = input("Enter new coordinates as floats in format 'x,y,z': ")
        par = test.split(",")
        if len(par) != 3:
            print("Invalid syntax")
            continue
        try:
            x = float(par[0])
            y = float(par[1])
            z = float(par[2])
            return (x, y, z)
        except ValueError as e:
            for p in par:
                try:
                    float(p)
                except ValueError:
                    print(f"Error on parameter '{p}': {e}")
                    break


print("=== Game Coordinate System ===")
print("Get a first set of coordinates")
pos1 = get_player_pos()
print(f"Got a first tuple: {pos1}")
print(f"It includes: X={pos1[0]}, Y={pos1[1]}, Z={pos1[2]}")
dist = math.sqrt(pos1[0] ** 2 + pos1[1] ** 2 + pos1[2] ** 2)
print(f"Distance to center: {round(dist, 4)}")

print("Get a second set of coordinates")
pos2 = get_player_pos()
dist = math.sqrt((pos2[0] - pos1[0]) ** 2
                 + (pos2[1] - pos1[1]) ** 2
                 + (pos2[2] - pos1[2]) ** 2)
print(f"Distance between the 2 sets of coordinates: {round(dist, 4)}")
