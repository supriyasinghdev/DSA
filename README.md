<div align="center">

# <img src="https://cdn.jsdelivr.net/gh/devicons/devicon/icons/c/c-original.svg" width="32"> &nbsp; DSA Practice

### Data Structures & Algorithms in C

<p>
  <b>Learn by building.</b> Simple, readable implementations for strong DSA foundations.
</p>

<p>
  <img src="https://img.shields.io/badge/Language-C-A8B9CC?style=for-the-badge&logo=c&logoColor=white" alt="C language">
  <img src="https://img.shields.io/badge/Level-Beginner_to_Intermediate-2EA44F?style=for-the-badge" alt="Difficulty">
  <img src="https://img.shields.io/badge/Status-Growing-FF9800?style=for-the-badge" alt="Status">
</p>

</div>

---

## About This Repository

This repository is my practice workspace for learning **Data Structures and Algorithms** using C.
The code is kept beginner-friendly, with clear logic and a focus on understanding how algorithms work.

<br>

## Algorithm Library

<table>
  <thead>
    <tr>
      <th align="left">Category</th>
      <th align="left">Algorithm</th>
      <th align="center">Average Time</th>
      <th align="center">Best Case</th>
      <th align="center">Space</th>
      <th align="left">Source</th>
    </tr>
  </thead>
  <tbody>
    <tr>
      <td rowspan="2"><b>Sorting</b></td>
      <td>Bubble Sort</td>
      <td align="center"><code>O(n²)</code></td>
      <td align="center"><code>O(n)</code></td>
      <td align="center"><code>O(1)</code></td>
      <td><a href="./Bubble_sort.c">View code</a></td>
    </tr>
    <tr>
      <td>Selection Sort</td>
      <td align="center"><code>O(n²)</code></td>
      <td align="center"><code>O(n²)</code></td>
      <td align="center"><code>O(1)</code></td>
      <td><a href="./Selection_sort.c">View code</a></td>
    </tr>
  </tbody>
</table>

<br>

## Quick Start

Make sure a C compiler such as **GCC** is installed.

### Compile and run Bubble Sort

```bash
gcc Bubble_sort.c -o Bubble_sort
./Bubble_sort
```

### Compile and run Selection Sort

```bash
gcc Selection_sort.c -o Selection_sort
./Selection_sort
```

<details>
<summary><b>Windows (PowerShell)</b></summary>

```powershell
gcc Bubble_sort.c -o Bubble_sort.exe
.\Bubble_sort.exe

gcc Selection_sort.c -o Selection_sort.exe
.\Selection_sort.exe
```

</details>

<br>

## Example

Both sorting programs sort the array:

```c
{5, 3, 4, 1, 2}
```

The result is:

```text
Sorted array: 1 2 3 4 5
```

<br>

## Repository Structure

```text
DSA/
├── Bubble_sort.c
├── Selection_sort.c
├── Bubble_sort.exe
├── Selection_sort.exe
└── README.md
```

<br>

## Learning Goals

- Understand fundamental sorting algorithms
- Improve problem-solving and logical thinking
- Practice clean C programming
- Build a strong foundation for technical interviews

<br>

## Contributing

Suggestions and improvements are welcome.

```bash
git checkout -b feature/new-algorithm
git add .
git commit -m "Add new algorithm"
git push origin feature/new-algorithm
```

<br>

<div align="center">

**<a href="https://github.com/supriyasinghdev/DSA">Star the repository</a> if you find it useful**

Made with curiosity and C

</div>
