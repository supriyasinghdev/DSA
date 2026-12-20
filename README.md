<div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&height=220&text=DSA%20Practice&fontSize=55&fontAlignY=38&color=gradient&customColorList=6,11,20&fontColor=FFFFFF&animation=twinkling" alt="DSA Practice banner"/>

# Master the Fundamentals, One Algorithm at a Time

<p>
  <b>Clean C implementations</b> for learning Data Structures and Algorithms<br>
  with clarity, confidence, and consistency.
</p>

<p>
  <a href="#-algorithm-library"><img src="https://img.shields.io/badge/Explore-Algorithms-7C3AED?style=for-the-badge&logo=thealgorithms&logoColor=white" alt="Explore algorithms"></a>
  <a href="#-quick-start"><img src="https://img.shields.io/badge/Run-Locally-2563EB?style=for-the-badge&logo=gnubash&logoColor=white" alt="Run locally"></a>
  <a href="#-contributing"><img src="https://img.shields.io/badge/Contribute-Welcome-16A34A?style=for-the-badge&logo=github&logoColor=white" alt="Contribute"></a>
</p>

<p>
  <img src="https://img.shields.io/badge/Language-C-A8B9CC?style=flat-square&logo=c&logoColor=white" alt="C">
  <img src="https://img.shields.io/badge/Level-Beginner%20→%20Advanced-F97316?style=flat-square" alt="Difficulty">
  <img src="https://img.shields.io/badge/Progress-Active-22C55E?style=flat-square" alt="Active">
  <img src="https://img.shields.io/github/stars/supriyasinghdev/DSA?style=flat-square&logo=github&color=FACC15" alt="GitHub stars">
</p>

</div>

---

## Why This Repository?

> A focused collection of DSA solutions designed to make every concept easy to understand, easy to run, and easy to revisit.

| `01` Learn | `02` Practice | `03` Improve |
|:---:|:---:|:---:|
| Understand algorithm logic through clear, readable C code | Compile the examples and observe how arrays change | Compare approaches, time complexity, and edge cases |

---

## <span>Algorithm Library</span>

### <span>Sorting</span>

<table>
  <thead>
    <tr>
      <th>Algorithm</th>
      <th align="center">Average</th>
      <th align="center">Best</th>
      <th align="center">Worst</th>
      <th align="center">Space</th>
      <th align="center">Source</th>
    </tr>
  </thead>
  <tbody>
    <tr>
      <td><b>Bubble Sort</b></td>
      <td align="center"><code>O(n²)</code></td>
      <td align="center"><code>O(n)</code></td>
      <td align="center"><code>O(n²)</code></td>
      <td align="center"><code>O(1)</code></td>
      <td align="center"><a href="./Bubble_sort.c">Open</a></td>
    </tr>
    <tr>
      <td><b>Selection Sort</b></td>
      <td align="center"><code>O(n²)</code></td>
      <td align="center"><code>O(n²)</code></td>
      <td align="center"><code>O(n²)</code></td>
      <td align="center"><code>O(1)</code></td>
      <td align="center"><a href="./Selection_sort.c">Open</a></td>
    </tr>
  </tbody>
</table>

<br>

## <span>Quick Start</span>

### 1. Clone the repository

```bash
git clone https://github.com/supriyasinghdev/DSA.git
cd DSA
```

### 2. Compile an algorithm

```bash
gcc Bubble_sort.c -o Bubble_sort
```

### 3. Run it

**Linux / macOS**

```bash
./Bubble_sort
```

**Windows PowerShell**

```powershell
gcc Bubble_sort.c -o Bubble_sort.exe
.\Bubble_sort.exe
```

<details>
<summary><b>Run Selection Sort</b></summary>

```bash
gcc Selection_sort.c -o Selection_sort
./Selection_sort
```

</details>

---

## <span>Example Output</span>

Both programs begin with:

```c
int arr[] = {5, 3, 4, 1, 2};
```

After sorting:

```text
Sorted array: 1 2 3 4 5
```

<div align="center">

```text
  5  3  4  1  2
       ↓  Sorting  ↓
  1  2  3  4  5
```

</div>

---

## <span>Project Structure</span>

```text
DSA/
│
├── Bubble_sort.c          # Bubble Sort implementation
├── Bubble_sort.exe        # Windows executable
├── Selection_sort.c       # Selection Sort implementation
├── Selection_sort.exe     # Windows executable
└── README.md              # Project documentation
```

---

## <span>Learning Roadmap</span>

- [x] Learn basic C syntax
- [x] Implement Bubble Sort
- [x] Implement Selection Sort
- [ ] Add Insertion Sort
- [ ] Add Merge Sort
- [ ] Add Quick Sort
- [ ] Add searching algorithms
- [ ] Add common DSA problem solutions

---

## <span>Contributing</span>

Have a better implementation or a new algorithm to share?

```bash
git checkout -b feature/your-algorithm
git add .
git commit -m "Add: your algorithm"
git push origin feature/your-algorithm
```

Open a pull request and describe what you changed.

---

<div align="center">

<h3> Keep learning. Keep building. Keep growing.</h3>

<p>
  If this repository helps you, consider giving it a
  <a href="https://github.com/supriyasinghdev/DSA">star</a>.
</p>

<sub>Made with C, curiosity, and consistency.</sub>

</div>
