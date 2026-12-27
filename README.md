# 🏨 Hotel Management System (DSA — C++)

A console-based **Hotel Management System** built in **C++** that demonstrates three core **Data Structures** working together — my **Data Structures & Algorithms semester project**.

## 🧠 Data Structures Used
- **Linked Lists** → hotel floors and the rooms on each floor (dynamic `Room` & `Floor` nodes)
- **Queue (FIFO)** → incoming booking requests are queued and processed in order (`BookingQueue`)
- **Stack (LIFO)** → booking history, so the **last booking can be cancelled** instantly (`BookingStack`)

## 🧩 Features
1. Display hotel information (floors & rooms)
2. Make a booking request
3. Process booking requests (from the queue)
4. Cancel last booking (pop from the stack)
5. Manage rooms & floors (add / update)
6. Display current **queue** status
7. Display current **stack** status

## 🛠️ Tech
- **Language:** C++
- **Concepts:** Linked lists, queues, stacks, dynamic memory, OOP, pointers

## ▶️ Build & Run
```bash
g++ hotel_management.cpp -o hotel
./hotel
```

---
🎓 University project — Data Structures & Algorithms (Semester 3).

<!-- updated: 2026-12-27 21:58:40 -->
