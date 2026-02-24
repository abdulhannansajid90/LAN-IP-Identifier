# 🚀 LAN Scanner in C++

A simple Local Area Network (LAN) Scanner built using C++.  
This project scans a given subnet and detects active devices by sending ping requests.

---

## 📌 Features

- Scans devices in a given subnet (e.g., 192.168.1.1 – 192.168.1.254)
- Detects active devices using ping
- Measures response time
- Uses Object-Oriented Programming (OOP)
- Clean console output
- Works on Windows

---

## 🧠 Concepts Used

- C++ Classes & Objects
- Vectors
- System calls
- Chrono library (for timing)
- Basic Networking concepts (IP addressing, subnet)

---

## ⚙️ How It Works

1. User enters base IP (example: 192.168.1.)
2. Program loops from 1 to 254
3. Sends 1 ping request to each IP
4. If device responds → marked as ACTIVE
5. Displays total active devices
