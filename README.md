# CLI Autocomplete Filter

A command-line tool written in C that simulates the behavior of a virtual keyboard's autocomplete or GPS navigation address filter. It reads a dictionary of words from the standard input and compares them against a user-provided prefix argument. 

Based on the input, the program determines which characters are "enabled" (valid next keystrokes) or outputs the word if an exact or unique match is found.

## Features

* **Prefix Matching:** Filters a stream of words based on a given command-line argument.
* **Case-Insensitive:** Automatically converts and handles uppercase and lowercase inputs without failing.
* **Next-Character Prediction:** If multiple words match the prefix, it calculates and outputs an alphabetically sorted list of possible next characters (`Enable: ...`).
* **Auto-Resolution:** If the prefix narrows the dictionary down to a single possible word, it automatically confirms the match (`Found: ...`).

## Technology Stack

* **Language:** C
* **Libraries:** standard C libraries (`stdio.h`, `stdlib.h`, `string.h`, `ctype.h`)

## Compilation

You can compile the source code using `gcc`. Open your terminal and run the following command:

```bash
gcc -std=c11 -Wall -Wextra -Werror autocomplete.c -o autocomplete
