# My Health Tracker (C Program)

This is a simple console-based C program designed to help users track their daily health metrics, including food consumption, exercise, sleep, and calories. It provides weekly summaries and a detailed monthly health report with personalized feedback based on the logged data.

## ✨ Features

* **Personal Details Management:** Enter and update personal information like name, date of birth, weight, height, and health goals.
* **Daily Data Logging:** Log daily entries including date, food items consumed (from a predefined list), exercise details, exercise duration, sleep duration, and calories consumed.
* **Data Persistence:** Data is saved to and loaded from a local file (`health_data.txt`), allowing you to pick up where you left off.
* **Weekly Summaries:** Calculates and displays total and average caloric intake, exercise duration, and sleep duration for each week.
* **Monthly Health Report:** Generates a comprehensive monthly report, including overall totals and averages, and provides simple **comments** on average caloric intake (Weight loss/maintenance/gain), exercise duration, and sleep duration.

## 🛠️ Prerequisites

To compile and run this program, you will need a C compiler (like GCC) installed on your system.

* **GCC (GNU Compiler Collection):** Often available by default on Linux/macOS and can be installed on Windows (e.g., via MinGW or Cygwin).

## 🚀 How to Compile and Run

### 1. Save the Code

Save the C code provided in your file (`MyHealthTracker_C.c`) into a file named `MyHealthTracker.c`.

### 2. Compile the Program

Open your terminal or command prompt, navigate to the directory where you saved the file, and compile it using GCC:

```bash
gcc MyHealthTracker.c -o MyHealthTracker
