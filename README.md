# Sliding window in C++

Slide a fixed window by adding and removing one value, or grow a variable window while tracking the last occurrence of each byte.

## Big O complexity

Fixed-width sums use O(n) time and O(1) space. Unique-substring length uses O(n) expected time and O(d) space for d distinct bytes.

## Run with C++17

```sh
c++ -std=c++17 demo.cpp -o demo
./demo
c++ -std=c++17 tests.cpp -o tests
./tests
```

Example output

```text
9
```
