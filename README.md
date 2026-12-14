
# Lab 12: Array Extremes and Counting Values

**Course section:** CIS-165-W198

## Initial plan

For `array_min_max.cpp`, I will create an integer array named `values` with five elements. A `for` loop will fill it with random integers from 1 through 100. I will set `smallest` and `largest` to the first array value, then use another `for` loop to compare every element and update those results. I will print the array, the smallest value, and the largest value.

For `count_less.cpp`, I will use the named constant `SIZE = 10` and an integer array with ten elements. A `for` loop will fill the array with random integers from 1 through 100. After asking for an integer target, I will start a counter at zero and use a `for` loop to add one whenever an array value is strictly less than the target. I will display the array, target, and count.

**Random range in both programs:** 1 through 100 inclusive, using `rand() % 100 + 1`.

## Compile and run

Compile and run each source file separately with C++17:

```bash
g++ -std=c++17 -Wall -Wextra array_min_max.cpp -o array_min_max
./array_min_max
```

```bash
g++ -std=c++17 -Wall -Wextra count_less.cpp -o count_less
./count_less
```

The second program asks for an integer target. Enter a whole number and press Return. The two programs each have their own `main()` function and must be compiled separately.

## Test records

For the fixed tests, I temporarily replaced only the random array-population assignment in temporary copies with the listed test values. The minimum/maximum and counting logic was left unchanged. Expected answers were calculated from the given data before comparing them with the program output.

### Program 1: `array_min_max.cpp`

| Test data | Expected result | Actual output | Match? |
|---|---|---|---|
| `[8, 3, 12, 3, 6]` | Smallest 3; largest 12 | Smallest 3; largest 12 | Yes |
| `[-8, -3, -12, -3, -6]` | Smallest -12; largest -3 | Smallest -12; largest -3 | Yes |
| `[5, 5, 5, 5, 5]` | Smallest 5; largest 5 | Smallest 5; largest 5 | Yes |
| Additional: `[4, -2, 9, 0, 4]` | Smallest -2; largest 9 | Smallest -2; largest 9 | Yes |

### Program 2: `count_less.cpp`

| Test data and target | Expected result | Actual output | Match? |
|---|---:|---:|---|
| `[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]`, target `10` | 2 | 2 | Yes |
| Same array, target `0` | 0 | 0 | Yes |
| Same array, target `200` | 10 | 10 | Yes |
| Additional: `[1, 20, 30, 4, 5, 6, 7, 8, 9, 10]`, target `5` | 2 | 2 | Yes |

For the additional Program 1 test, `-2` is the lowest value and `9` is the highest. For the additional Program 2 test, only `1` and `4` are strictly below `5`; the value `5` itself is not counted.

### Final random runs

After the fixed tests, I restored random population in both final source files, compiled the final files again, and ran them.

**Program 1 actual run:**

```text
Array values: 36, 51, 80, 98, 64
Smallest value: 36
Largest value: 98
```

Manual check: 36 is the smallest and 98 is the largest. The reported results match.

**Program 2 actual run** (entered target `50`):

```text
Array values: 36, 51, 80, 98, 64, 47, 15, 93, 80, 76
Target: 50
Count below target: 3
```

Manual check: 36, 47, and 15 are the three values strictly below 50. The reported count matches.

**Restoration and final compile:** The temporary fixed-data assignments were removed from the final source files. Both final files contain `values[i] = rand() % 100 + 1;` in their population loops. I compiled each final file with `g++ -std=c++17 -Wall -Wextra` and ran both again after restoring `rand()`; both compiled and their reported random-run results matched the manual checks above. The temporary fixed-test files were not included in the submission.

## Explanation questions

**Why should minimum and maximum start with an actual array element?**

They should start with `values[0]` because it is a real value in the array. This gives the comparisons a correct starting point for positive numbers, negative numbers, or repeated values. Starting at zero could give a wrong answer when every array value is positive or every value is negative.

**How do the `for`-loop bounds match the array sizes?**

Each loop starts at index `0` and continues while `i < SIZE`. The five-element array uses `SIZE = 5`, so its valid indexes are 0 through 4. The ten-element array uses `SIZE = 10`, so its valid indexes are 0 through 9. The loop stops before going outside the array.

**Why does the count use `<` rather than `<=`, and when is the counter initialized?**

The condition uses `<` because the program should count only values smaller than the target. A value equal to the target must not count. The counter is set to `0` before the counting loop starts.

**What do the zero-match, all-match, and repeated-value tests check?**

The target `0` test checks that the counter stays at zero when nothing is smaller. The target `200` test checks that all ten values are counted when every value is smaller. The repeated-value test checks that equal array values do not confuse the minimum and maximum logic; both results should be 5 when every element is 5.
