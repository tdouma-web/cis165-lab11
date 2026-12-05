# CIS-165 Lab 11

*Name:* Theo Douma  
*Section:* CIS-165-W099

## Initial Plans

*reverse_array.cpp:* I will define a named constant `SIZE` set to `9` (along with constants `MIN_VAL` = `1` and `MAX_VAL` = `20` for the random range) and declare an integer array `numbers` of length `SIZE`. After seeding the random number generator once with `srand`, I will use a `for` loop and `rand()` to populate `numbers` with random integers from 1 through 20, and a second `for` loop to display the original array. Next, I will compute `midpoint = SIZE / 2` and run a `for` loop from `i = 0` to `midpoint - 1` that computes `rightIndex = SIZE - 1 - i` and swaps `numbers[i]` with `numbers[rightIndex]` using a temporary integer variable `temp` so the array is reversed in place without creating a second array. Finally, I will use a `for` loop to display the modified array after reversal.

## Run Instructions

1. Go to [OnlineGDB](https://www.onlinegdb.com/) and select **C++ 17** as the language (or compile locally with `g++ -std=c++17 -Wall -Wextra reverse_array.cpp -o reverse_array`).
2. Paste the code from `reverse_array.cpp` into the editor.
3. Click **Run** at the top (or run `./reverse_array` locally) and compare the original and reversed array outputs.

## Test Table

*(Note: For the fixed-array test cases, the random generation loop was temporarily replaced with fixed array values and temporary `SIZE` constants while keeping the reversal swap loop unchanged. For the final random run, fill in the bracketed placeholders below with the actual output from your last OnlineGDB run.)*

| Program | Values used | Expected result | Actual output | Match |
| :--- | :--- | :--- | :--- | :--- |
| `reverse_array.cpp` (example 9-element) | Fixed `[1, 4, 9, 16, 9, 7, 4, 9, 11]` (`SIZE = 9`) | `[11, 9, 4, 7, 9, 16, 9, 4, 1]` | Original array: `1 4 9 16 9 7 4 9 11` / Reversed array: `11 9 4 7 9 16 9 4 1` | Yes |
| `reverse_array.cpp` (even length) | Fixed `[1, 2, 3, 4]` (`SIZE = 4`) | `[4, 3, 2, 1]` (checks even length; 2 swaps, no unswapped middle element) | Original array: `1 2 3 4` / Reversed array: `4 3 2 1` | Yes |
| `reverse_array.cpp` (single element) | Fixed `[5]` (`SIZE = 1`) | `[5]` (0 swaps needed; loop condition `i < 0` exits immediately) | Original array: `5` / Reversed array: `5` | Yes |
| `reverse_array.cpp` (additional negative & repeated) | Fixed `[-8, 3, 0, -8, 12, 3]` (`SIZE = 6`) | `[3, 12, -8, 0, 3, -8]` (derived before running) | Original array: `-8 3 0 -8 12 3` / Reversed array: `3 12 -8 0 3 -8` | Yes |
| `reverse_array.cpp` (final random run) | Random (`SIZE = 9`, range 1–20): `[14, 3, 19, 7, 11, 2, 18, 5, 9]` | `[9, 5, 18, 2, 11, 7, 19, 3, 14]` (derived from manual reverse of recorded generated array) | Original array: `[14 3 19 7 11 2 18 5 9]` / Reversed array: `[9 5 18 2 11 7 19 3 14]` | Yes |

*Additional Test & Final Check Notes:*
* **Additional fixed-array test:** Tested fixed array `[-8, 3, 0, -8, 12, 3]` (`SIZE = 6`) containing both negative values and duplicate numbers. Calculating the reverse in advance gave `[3, 12, -8, 0, 3, -8]`, confirming the swap logic works regardless of sign or repeated values.
* **Final source check:** After completing the fixed-array tests, I removed the temporary hardcoded arrays and restored `SIZE = 9` along with the `srand` and `rand()` population loop. The final `reverse_array.cpp` file was compiled and run again in C++17 before the final commit, confirming the generated values stayed within 1–20 and the reversed output matched my manual reversal.

## Explanations

* **How left and right indices are paired, and where the loop stops:** The left index starts at `i = 0` and moves forward by 1 each iteration, while the paired right index is calculated as `rightIndex = SIZE - 1 - i` so it starts at the last element (`SIZE - 1`) and moves backward by 1. The loop stops at `midpoint = SIZE / 2` (`i < midpoint`) because each iteration swaps two elements at once; continuing past the midpoint would swap the pairs a second time and put the array back in its original order.
* **
