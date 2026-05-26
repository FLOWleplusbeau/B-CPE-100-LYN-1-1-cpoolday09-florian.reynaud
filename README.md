<div align="center">

# C Pool - Day 09
### Epitech - C Programming Essentials | Year 1

![Language](https://img.shields.io/badge/language-C-blue?style=for-the-badge)
![Year](https://img.shields.io/badge/year-2023-lightgrey?style=for-the-badge)
![Grade](https://img.shields.io/badge/grade-5%2F6_tests-brightgreen?style=for-the-badge)

</div>

Day 9 of the C pool. Introduction to structs and bitwise operators — two things that come up constantly in systems programming.

## Functions

`get_color` — packs three RGB byte values into a single `int` using bit shifts: red goes into bits 16-23, green into 8-15, blue into 0-7. Classic way to represent a color as a single 32-bit integer.

```c
return (red << 16) | (green << 8) | blue;
```

`my_params_to_array` — takes `argc`/`argv` and builds a heap-allocated array of `info_param` structs. Each struct holds the original string pointer, its length, a heap copy of the string, and a word array produced by `my_str_to_word_array`. The array is null-terminated via a sentinel entry with `str = NULL`.

`my_show_param_array` — walks the `info_param` array and for each entry prints: the raw string, its length, and each word on its own line.

## Building

```bash
gcc -Wall -Wextra -o test get_color.c my_params_to_array.c my_show_param_array.c
```

---

Built as part of my Epitech curriculum (Promo 2028).
Check the rest of my projects at [github.com/FLOWleplusbeau](https://github.com/FLOWleplusbeau).
