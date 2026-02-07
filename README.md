# 🔐 Secure File Locker (Cybersecurity Project in C)

Secure File Locker is a **command-line based cybersecurity project** developed in **C language**.  
The project focuses on **protecting files using password-based encryption**, while also simulating **real-world security mechanisms** like authentication, intrusion detection, and brute-force protection.

This project is designed to demonstrate **security thinking**, not just basic C programming.

---

## ❓ What Is This Project?

This project allows a user to **lock (encrypt)** and **unlock (decrypt)** files using a password.

- When a file is locked, its content becomes unreadable.
- Only the correct password can unlock the file.
- Multiple wrong password attempts are detected and logged.
- After a fixed number of failed attempts, the system blocks access.

👉 In simple words:  
**It behaves like a basic secure file protection system.**

---

## 🧠 Why This Project Exists (Purpose)

Most beginner projects only show syntax knowledge.  
This project is different because it shows:

- How security systems **think**
- How authentication works
- How attacks like brute-force are detected
- How sensitive data should be handled safely

It is meant for:
- Cybersecurity beginners
- C language learners
- Students building a strong portfolio
- Interview-ready demonstrations

---

## 🚀 What Does This Project Do?

### ✅ Core Functionalities

- 🔑 Password-based authentication
- 🔐 File encryption and decryption
- 🧠 Persistent password storage
- 🚨 Detection of multiple wrong password attempts
- 📝 Logging of failed access attempts
- 🖥️ Clean CLI (Command Line Interface)

---

## 🛡️ Cybersecurity Concepts Used

This project uses **real security concepts**, including:

- **Authentication** – verifying the user using a password
- **Symmetric Encryption** – XOR-based encryption logic
- **Intrusion Detection** – detecting repeated failed login attempts
- **Brute-force Protection** – locking access after 3 failures
- **Secure File Handling** – reading/writing sensitive files carefully
- **Security Hygiene** – excluding sensitive files from GitHub using `.gitignore`

---

## 🔐 How Encryption Works (In Simple Words)

The project uses **XOR encryption**, which is a basic but powerful symmetric encryption technique.

- Each character of the file is combined with the password using XOR.
- The same logic is used for encryption and decryption.
- Without the correct password, the file content remains unreadable.

This keeps the logic simple while clearly demonstrating encryption fundamentals.

---

## 📁 Project Structure

## 👩‍💻 Author

**Amrita Saini**  
B.Tech Computer Science & Engineering  
Cybersecurity Enthusiast  

GitHub: https://github.com/rajputamrita7



