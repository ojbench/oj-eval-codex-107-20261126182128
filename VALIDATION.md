# Validation and submission record

The solution preserves the supplied interface and main function. Each node
contains only an integer and a successor pointer; the list stores only its head
and length. Nodes form a circular singly linked list and are freed on deletion
or final cleanup.

Length queries take O(1) time. Other operations take O(L) time in the worst case,
where L is the list length. Storage is O(L). Moving the head to the end takes
O(1) time by rotating the head pointer.

## Local validation

- Built successfully with GCC 13, both through CMake and direct make.
- Confirmed a clean remote checkout builds with the direct make rule.
- Passed the statement sample.
- Passed 300 deterministic randomized tests, each containing 1,000 operations,
  against a Python list reference model, with AddressSanitizer and
  UndefinedBehaviorSanitizer enabled.
- Tested empty lists, singleton lists, invalid queries, head/tail operations,
  duplicate values, and values up to INT_MAX.
- The documented `/workspace/data/107/data_test/` directory was unavailable.

## Online judge

All five allowed attempts completed with `compile_error`, score 0. The API
returned only the message `compile error`, without compiler or clone logs.
The underlying judge-side failure could not be established.

| Submission | Build | Repository URL form | Result |
| --- | --- | --- | --- |
| 879585 | CMake | HTTPS | Compile error |
| 879587 | CMake | SSH port 443 | Compile error |
| 879588 | GNUmakefile | HTTPS with .git | Compile error |
| 879591 | Makefile | HTTPS with .git | Compile error |
| 879594 | Makefile | Standard SSH | Compile error |

Each code revision was committed and pushed, and its remote commit hash was
verified before submission. No repository changes were made while a submission
was being judged. No further submissions are permitted under the attempt limit.
