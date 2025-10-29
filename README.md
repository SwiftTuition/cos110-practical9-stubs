# COS 110 Practical 9 - Circular Linked List Stubs

Good day, good people!

This repository contains **starter files** for COS 110 Practical 9 (Circular Linked List). These are stubs - function signatures with minimal implementations that compile but don't actually work. Your job is to implement the logic!

## 🚀 Quick Start

### Option 1: GitHub Codespaces (Recommended)

1. Click the green **"Code"** button above
2. Select **"Codespaces"** tab
3. Click **"Create codespace on main"**
4. Wait for environment to load (installs make, valgrind, g++ automatically)
5. Once loaded, use the Makefile targets below

### Option 2: Local Development

**Requirements:**
- g++ compiler
- make
- valgrind (for memory leak detection)

**Setup:**
```bash
# Clone the repository
git clone https://github.com/swifttuition/cos110-practical9-stubs
cd cos110-practical9-stubs

# Install dependencies (Ubuntu/Debian)
sudo apt-get update
sudo apt-get install -y make valgrind g++
```

## 🛠️ Makefile Targets

```bash
# Compile the program
make

# Compile and run
make run

# Run memory leak detection
make valgrind

# Clean up compiled files
make clean

# Show help
make help
```

## 📋 What Are Stubs?

Stubs are function skeletons that:
- ✅ Compile successfully
- ✅ Have correct function signatures
- ❌ Don't actually implement the logic

**Current stub score on FitchFork:** 24/103 (23%)

This proves they're starter files, not solutions!

## 📝 Assignment Requirements

You need to implement a **Circular Linked List** with 7 functions:

1. **Constructor** - Initialize empty list
2. **Destructor** - Free all memory
3. **operator+=** - Insert in ascending sorted order
4. **operator-=** - Remove first occurrence
5. **operator int()** - Return node count
6. **operator[]** - Search for data (return bool)
7. **operator<<** - Print list format: `"data->data->data\n"`

**Key Points:**
- Must maintain **ascending sorted order**
- Duplicates are **allowed**
- Last node points to first node (**circular**)
- Only use **C++98** (no C++11 features)
- Only include **`<iostream>`**

## ⚠️ Important Notes

### Spec Clarifications (from lecturer):

- **operator[]** SHOULD be const (not mentioned in original spec)
- **operator int()** should NOT be const (follow spec literally)
- **FFCircularList** friend declaration can be commented out for local compilation (FitchFork provides it)

### Template Compilation:

Follow Week 9 Lecture 3, Slide 7 approach:
1. Include `.cpp` at bottom of `.h` file (before `#endif`)
2. Only compile `main.cpp` - don't compile template `.cpp` files directly
3. Compile command: `g++ -Werror -Wall -pedantic -std=c++98 main.cpp -o main`

### Memory Management:

10% of marks = memory management
- Must free ALL allocated memory
- Use valgrind to check: `make valgrind`
- Goal: `All heap blocks were freed -- no leaks are possible`

## 📚 Resources

- **Contact:** christian@swifttuition.co.za

## ✅ Submission Checklist

Before submitting to FitchFork:

- [ ] Compiles without warnings: `make`
- [ ] Runs without crashes: `make run`
- [ ] No memory leaks: `make valgrind`
- [ ] Output format correct (check against `out.txt`)
- [ ] All 7 functions implemented
- [ ] Comprehensive test suite in `main.cpp` (aim for >80% coverage)

**Submit:**
- CircularList.cpp
- main.cpp
- Any text files used by main.cpp

**DON'T submit:**
- CircularListNode.h/cpp (FitchFork provides these)
- Executables

## 🎯 Expected Scores

- **Stubs (this repo):** 24/103 (23%) - proves they're non-functional
- **Full implementation:** 103/103 (100%) - your goal!

**Point Distribution:**
- testConstructPrint: 9 points
- testAddingNodes: 31 points (includes bulk insertions!)
- testRemovingNodes: 35 points (includes bulk removes!)
- testSearchAndCount: 18 points
- Testing/Coverage: 10 points

**Bulk operations are worth 30% of the grade** - make sure your implementation handles 10+ insertions/removals!

## 🤝 Support

Questions? Email: christian@swifttuition.co.za

---

**License:** Educational use only
**Course:** COS 110 - University of Pretoria
**Practical:** 9 - Circular Linked List
