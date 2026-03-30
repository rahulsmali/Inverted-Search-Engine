# INVERTED-SEARCH-ENGINE-
# 🔍 Inverted Search Engine (C Project)

## 📌 Project Overview

The **Inverted Search Engine** is a C-based application that creates an **inverted index** from multiple text files, allowing fast and efficient word searching. Instead of scanning files every time a search is performed, the program builds a structured database mapping words to the files in which they appear.

---

## 🎯 Objective

* To implement an efficient **search mechanism** using inverted indexing
* To understand file handling and data structures in C
* To reduce search time complexity for large datasets

---

## 🚀 Features

* 📂 Accepts multiple input text files via command-line
* ✅ Validates files before processing
* 🧠 Creates an inverted index database
* 🔎 Fast word search functionality
* 📊 Displays database structure
* 💾 Saves database to file
* 🖥️ Menu-driven interface

---

## 🛠️ Technologies Used

* **Language:** C
* **Concepts:**

  * Linked Lists (File list & Word list)
  * Hashing (Indexing using 27 slots: a–z + special)
  * File Handling
  * Dynamic Memory Allocation

---

## 📂 Project Structure

```id="1h2a9k"
.
├── main.c                  # Main driver program
├── inverted_Search.h       # Header file (structures & prototypes)
├── file_validation.c       # File validation logic
├── create_database.c       # Database creation
├── display_database.c      # Display logic
├── search.c                # Search functionality
├── save_database.c         # Save database to file
```

---

## ⚙️ How It Works

### 1. File Validation

* Takes file names as command-line arguments
* Validates existence and avoids duplicates
* Stores valid files in a **file linked list**

---

### 2. Database Creation

* Reads each file word by word
* Stores words in a **hash table (array of 27 pointers)**
* Each index represents:

  * `a–z` → alphabets
  * `26` → special characters

---

### 3. Inverted Index Structure

Each word stores:

* File name(s) where it appears
* Frequency of occurrence

Example:

```id="k3m2bz"
word → file1.txt (3 times), file2.txt (1 time)
```

---

### 4. Search Operation

* User enters a word
* Program directly accesses corresponding index
* Displays file names and word count

---

## ▶️ Compilation & Execution

### 🔧 Compile

```id="4k7p2x"
gcc *.c -o search
```

### ▶️ Run

```id="8m1zqy"
./search file1.txt file2.txt file3.txt
```

---

## 🖥️ Menu Options

1. Create Database
2. Display Database
3. Search Word
4. Save Database
5. Exit

---

## ✅ Sample Output

```id="9c5wqe"
Enter word to search: data

Word found:
File: file1.txt → Count: 3
File: file2.txt → Count: 1
```

---

## ⚠️ Limitations

* Case sensitivity may need normalization
* Only text files supported
* No deletion/update of database entries
* Basic UI (CLI only)

---

## 🔮 Future Enhancements

* Case-insensitive search
* Support for large datasets optimization
* GUI-based interface
* Real-time file indexing
* Ranking/search relevance

---

## 🧠 Applications

* Search engines
* Document indexing systems
* Log analysis tools
* Text processing systems

---

## 👨‍💻 Author

**Rahul Suresh Mali**

---

## 📜 Conclusion

The Inverted Search Engine project demonstrates how efficient data structures like hashing and linked lists can significantly improve search performance. It provides a practical understanding of indexing techniques used in real-world search systems.

---

