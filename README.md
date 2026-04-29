# 📝 Smart Text Editor (C++)

A modular console-based text editor built in C++ that supports core editing operations, autocomplete using Trie, and performance measurement using `std::chrono`.

---

## 🚀 Features

- ✏️ Insert text
- ↩️ Undo / Redo (Stack-based)
- 💾 Save & Load files
- 🔍 Autocomplete using Trie (prefix-based suggestions)
- ⚡ Latency measurement for operations
- 🧾 Logging of user actions

---

## 🏗️ Architecture

The project follows a modular design:

- **Editor** → Core logic (insert, undo/redo, suggestions)
- **Stack** → Undo/Redo state management
- **Trie** → Autocomplete system
- **FileManager** → File read/write
- **Logger** → Tracks operations

---

## 🧠 Data Structures Used

- **Stack** → Undo/Redo operations (O(1))
- **Trie** → Prefix-based search (O(L))

---

## ⚙️ Installation & Run

### Compile (with optimization)
```bash
g++ -O2 main.cpp -o editor.exe
