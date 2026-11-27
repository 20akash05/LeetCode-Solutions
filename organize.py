
from pathlib import Path
import shutil
import sys

topics = {
    "Arrays": [
        "0001-two-sum",
        "0011-container-with-most-water",
        "0015-3sum",
        "0016-3sum-closest",
        "0026-remove-duplicates-from-sorted-array",
        "0027-remove-element",
        "0066-plus-one",
        "0088-merge-sorted-array",
        "0121-best-time-to-buy-and-sell-stock",
        "0238-product-of-array-except-self",
        "1464-maximum-product-of-two-elements-in-an-array"
    ],

    "Strings": [
        "0012-integer-to-roman",
        "0013-roman-to-integer",
        "0014-longest-common-prefix",
        "0058-length-of-last-word",
        "0125-valid-palindrome",
        "0151-reverse-words-in-a-string",
        "0344-reverse-string",
        "0796-rotate-string"
    ],

    "Linked-List": [
        "0019-remove-nth-node-from-end-of-list",
        "0021-merge-two-sorted-lists",
        "0141-linked-list-cycle",
        "0143-reorder-list",
        "0206-reverse-linked-list"
    ],

    "Hashing": [
        "0049-group-anagrams",
        "0205-isomorphic-strings",
        "0217-contains-duplicate",
        "0242-valid-anagram",
        "0383-ransom-note",
        "0387-first-unique-character-in-a-string"
    ],

    "Stack": [
        "0020-valid-parentheses",
        "0150-evaluate-reverse-polish-notation",
        "0739-daily-temperatures"
    ],

    "Binary-Search": [
        "0004-median-of-two-sorted-arrays",
        "0704-binary-search"
    ],

    "Trie": [
        "0208-implement-trie-prefix-tree",
        "0211-design-add-and-search-words-data-structure"
    ],

    "Bit-Manipulation": [
        "0136-single-number",
        "0137-single-number-ii"
    ],

    "Database": [
        "0584-find-customer-referee",
        "1757-recyclable-and-low-fat-products"
    ],

    "Graphs": [
        "0133-clone-graph"
    ],

    "Backtracking": [
        "0079-word-search"
    ],

    "Dynamic-Programming": [
        "0139-word-break"
    ]
}


def main():
    root = Path(".")
    apply_changes = "--apply" in sys.argv

    # Find all original problem folders
    existing = {
        p.name for p in root.iterdir()
        if p.is_dir()
        and p.name != ".git"
        and (p / "README.md").is_file()
    }

    # Check for duplicate classifications
    classified = set()

    for problems in topics.values():
        for problem in problems:
            if problem in classified:
                raise ValueError(f"Duplicate problem: {problem}")
            classified.add(problem)

    # Verify all folders are accounted for
    missing = existing - classified
    nonexistent = classified - existing

    if missing or nonexistent:
        print("Classification check failed!")

        if missing:
            print("Unclassified folders:", sorted(missing))

        if nonexistent:
            print("Folders not found:", sorted(nonexistent))

        return

    print(f"Verified {len(existing)} problem folders.")

    # Display planned organization
    for topic, problems in topics.items():
        print(f"\n{topic}/")
        for problem in problems:
            print(f"  {problem}/")

    # Dry run unless --apply is specified
    if not apply_changes:
        print("\nDRY RUN: No files were moved.")
        print("Run: python3 organize.py --apply")
        return

    # Move complete folders
    for topic, problems in topics.items():
        destination = root / topic
        destination.mkdir(exist_ok=True)

        for problem in problems:
            source = root / problem
            target = destination / problem

            if target.exists():
                raise FileExistsError(target)

            shutil.move(str(source), str(target))

    print("\nSuccessfully organized all problem folders!")


if __name__ == "__main__":
    main()
