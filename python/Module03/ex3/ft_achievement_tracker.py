import random

ACHIEVEMENTS: list[str] = [
    "Crafting Genius", "World Savior", "Master Explorer",
    "Collector Supreme", "Untouchable", "Boss Slayer", "Strategist",
    "Unstoppable", "Speed Runner", "Survivor", "Treasure Hunter",
    "First Steps", "Sharp Mind", "Hidden Path Finder",
]


def gen_player_achievements() -> set[str]:
    count = random.randint(6, 10)
    return set(random.sample(ACHIEVEMENTS, count))


def main() -> None:
    print("=== Achievement Tracker System ===")
    players = ["Alice", "Bob", "Charlie", "Dylan"]
    data: dict[str, set[str]] = {}

    for name in players:
        data[name] = gen_player_achievements()
        print(f"Player {name}: {data[name]}")

    all_achievements: set[str] = set()
    for name in players:
        all_achievements = all_achievements.union(data[name])
    print(f"\nAll distinct achievements: {all_achievements}")

    common = data[players[0]]
    for name in players:
        common = common.intersection(data[name])
    print(f"\nCommon achievements: {common}\n")

    for name in players:
        others: set[str] = set()
        for other in players:
            if other != name:
                others = others.union(data[other])
        print(f"Only {name} has: {data[name].difference(others)}")

    print()
    for name in players:
        missing = all_achievements.difference(data[name])
        print(f"{name} is missing: {missing}")


if __name__ == "__main__":
    main()
