# 🏦 Bank Management System (C++)

A console-based Bank Management System built in C++ that simulates real banking operations using arrays and file handling for persistent data storage.

---

# 🚀 Features

## 👤 Account Management
- Create new bank accounts
- Prevent duplicate account numbers
- Store multiple accounts using arrays (up to 100 accounts)

## 💰 Banking Operations
- Deposit money into account
- Withdraw money with balance validation
- Check account balance with account holder name

## 💾 Data Persistence
- Save all account data to a file
- Automatically load data when program starts
- Data remains saved even after program exit

---

# 🧠 Concepts Used

- Arrays for data storage
- Functions for modular programming
- File Handling (`fstream`)
- Linear search algorithm
- Conditional statements
- Loops
- Basic system design logic

---

# 📂 Project Structure

main.cpp  
information_of_accounts.txt  

---

# 📁 Data Storage Format

All account data is stored in:

information_of_accounts.txt

Format:
AccountName    AccountNumber    Balance

Example:
Ali            101              5000

---

# ⚙️ How to Run

## Step 1: Compile the program
g++ main.cpp -o bank

## Step 2: Run the program
./bank

---

# 🏧 Menu Options

1. Create Account  
2. Deposit Money  
3. Withdraw Money  
4. Check Balance  
5. Exit (Automatically saves data)

---

# 💡 Key Highlights

- Real-world banking simulation
- File-based data storage system
- Duplicate account prevention
- Multiple account handling
- Persistent data loading on startup
- Efficient logic using arrays and functions

---

# 🚀 Future Improvements

- Replace arrays with vectors (dynamic storage)
- Add user login system
- Add transaction history feature
- Add interest calculation system
- Improve security and validation
- Build GUI version (Qt / SFML)

---

# ⚠️ Limitations

- Maximum 100 accounts only
- Console-based interface
- No encryption or authentication system

---

# 👨‍💻 Author

Noman Ahmed  
GitHub: https://github.com/nomi40 

---

# 🏆 Conclusion

This project demonstrates strong C++ programming skills, file handling, and system-level thinking. It is a solid beginner-to-intermediate level portfolio project suitable for showcasing in a developer portfolio.