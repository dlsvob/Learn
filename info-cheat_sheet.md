# 📝 Offline GCC / info Cheat Sheet

# 1️⃣ Start the manual

Run:

info gcc

- Opens the GCC manual for your installed version  
- Shows a top-level menu (“Introduction”, “G++ and GCC”, etc.)

---

## 2️⃣ Navigation keys

| Key | Action |
|-----|--------|
| ↑ / ↓ | Move line by line |
| PageUp / PageDown | Scroll |
| Space | Next page |
| b | Previous page |
| n | Next **node/section** (like chapter) |
| p | Previous node/section |
| u | Move **up** in node hierarchy |
| m <name> | Jump to a menu node by name |
| l | Go back to last location |
| q | Quit `info` |

---

## 3️⃣ Searching

| Action | How |
|--------|-----|
| Incremental search | /keyword → Enter |
| Repeat forward search | Ctrl-s |
| Repeat backward search | Ctrl-r |
| Cancel search | Esc |

Example: find “initializer element”  

1. Type `/initializer` → Enter  
2. Press `Ctrl-s` repeatedly to jump to each match in the current node  

> ⚠️ Note: `n` does **not** move to the next match — it moves to the next node/section.

---

## 4️⃣ Useful nodes to jump to in GCC

- Language standards: `m Standards`  
- Warnings and errors: `m Warnings Options`  
- Diagnostics: `m Diagnostics`  
- Optimization flags: `m Optimizations`  
- Code generation: `m Code Generation Options`  

Example:  
m Warnings Options

---

## 5️⃣ Practical workflow for offline debugging

1. Compile with all warnings + pedantic:

cc -Wall -Wextra -pedantic -std=c11 myprog.c

2. Read the exact error (example: `initializer element is not constant`)  

3. Search in info gcc:

info gcc  
/constant expression  
(repeat with Ctrl-s for all matches)

4. Check headers & man pages if needed:

man 3 perror  
man 2 open

5. Experiment with minimal code to understand the rule.

---

## 6️⃣ Optional but powerful

- Save a node to a file for offline reference:

s mynode.txt

- Exit:

q

---

## ✅ Summary

- / + Ctrl-s → find specific phrases inside nodes  
- n / p → move between nodes (chapters)  
- m <name> → jump to named node  
- q → quit  

Use this workflow to research any GCC compile-time message completely offline.
