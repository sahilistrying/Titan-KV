# ⚡ Titan-KV: Distributed In-Memory Key-Value Store

![Language](https://img.shields.io/badge/C++-17-blue.svg?style=for-the-badge&logo=c%2B%2B)
![Type](https://img.shields.io/badge/Architecture-Multithreaded-orange?style=for-the-badge)
![Build](https://img.shields.io/badge/CMake-Passing-green?style=for-the-badge)

> *A high-throughput, thread-safe database engine engineered for low-latency caching.*

---

## 👨‍💻 Why I Built This
**"Why build a database when Redis exists?"**

I am a Computer Science student at **CVR College of Engineering**. While working on full-stack apps, I often treated databases as "Black Boxes." I wanted to peek under the hood.

I spent **3 months** building Titan-KV to master **Systems Programming**. My goal was to implement a store that handles **concurrency** manually, without relying on high-level frameworks.

---

## 🏗️ Technical Architecture
The project is modularized into three core layers:

1.  **`src/core`**: Contains the custom `ThreadSafeKV` implementation using **Reader-Writer Locks**.
2.  **`src/network`**: A custom TCP server handling persistent client connections.
3.  **`src/utils`**: Custom memory allocators and logging utilities.

---

## 🚀 Performance
Benchmarked on an 8-Core CPU:
* **Writes:** ~85,000 ops/sec
* **Reads:** ~120,000 ops/sec
* **P99 Latency:** < 1ms

---

## 🛠️ Code Structure
```text
Titan-KV/
├── src/
│   ├── core/       # Hashmap & Locking Logic
│   ├── network/    # TCP Socket Server
│   └── utils/      # Allocators & Loggers
├── include/        # Header files
├── tests/          # Unit & Integration tests
├── benchmarks/     # Latency scripts
└── docs/           # Architecture diagrams
```

---
<p align='center'><i>Engineered by Sahil. Built for Speed.</i></p>
