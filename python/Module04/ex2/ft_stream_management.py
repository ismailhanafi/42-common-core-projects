import sys
import typing


def display(content: str) -> None:
    print("---")
    print(content, end="")
    if content and content[-1] != "\n":
        print()
    print("---")


def transform(content: str) -> str:
    result = ""
    for char in content:
        if char == "\n":
            result += "#"
        result += char
    if content and content[-1] != "\n":
        result += "#"
    return result


def print_error(message: str) -> None:
    sys.stdout.flush()
    sys.stderr.write(f"[STDERR] {message}\n")
    sys.stderr.flush()


def ask(prompt: str) -> str:
    sys.stdout.write(prompt)
    sys.stdout.flush()
    try:
        line = sys.stdin.readline()
    except (KeyboardInterrupt, UnicodeDecodeError):
        line = ""
    if not line:
        print()
    elif line[-1] == "\n":
        line = line[:-1]
    return line


def save(filename: str, content: str) -> None:
    print(f"Saving data to '{filename}'")
    try:
        file: typing.IO[str] = open(filename, "w")
        try:
            file.write(content)
        finally:
            file.close()
    except (OSError, ValueError) as error:
        print_error(f"Error opening file '{filename}': {error}")
        print("Data not saved.")
        return
    print(f"Data saved in file '{filename}'.")


def main() -> None:
    if len(sys.argv) != 2:
        print(f"Usage: {sys.argv[0]} <file>")
        return
    filename = sys.argv[1]
    print("=== Cyber Archives Recovery & Preservation ===")
    print(f"Accessing file '{filename}'")
    try:
        file: typing.IO[str] = open(filename, "r")
    except OSError as error:
        print_error(f"Error opening file '{filename}': {error}")
        return
    try:
        content = file.read()
    except (OSError, UnicodeDecodeError) as error:
        print_error(f"Error reading file '{filename}': {error}")
        return
    finally:
        file.close()
    display(content)
    print(f"File '{filename}' closed.")

    new_content = transform(content)
    print("Transform data:")
    display(new_content)
    new_name = ask("Enter new file name (or empty): ")
    if new_name:
        save(new_name, new_content)
    else:
        print("Not saving data.")


if __name__ == "__main__":
    main()
