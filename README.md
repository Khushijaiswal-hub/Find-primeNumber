##Find prime numbers
🔢 Prime Number Checker (C Language)

📌 Overview

This program checks whether a given number is a prime number or not using the C programming language.
A prime number is a number greater than 1 that has no divisors other than 1 and itself.

---

🚀 Features

- ✅ Check if a number is prime
- ✅ Works for any positive integer
- ✅ Beginner-friendly and easy to understand

---

🛠️ Technologies Used

- Language: C
- Concepts: Loops, Conditional Statements

---

📂 Project Structure

Prime-Number-Checker/
│── prime.c
│── README.md

---

▶️ How to Run

1. Install a C compiler (GCC / Turbo C++)
2. Open terminal / command prompt
3. Compile the code:

gcc prime.c -o prime

4. Run the program:

./prime

---

🧠 Program Logic

1. Take input from the user
2. Check if the number is less than 2 → not prime
3. Loop from 2 to number-1
4. If divisible by any number → not prime
5. Otherwise → prime

---

💻 Sample Code

#include <stdio.h>

int main() {
    int n, i, isPrime = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n <= 1) {
        isPrime = 0;
    } else {
        for(i = 2; i <= n/2; i++) {
            if(n % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }

    if(isPrime) {
        printf("%d is a prime number.\n", n);
    } else {
        printf("%d is not a prime number.\n", n);
    }

    return 0;
}

---

📸 Output Example

Enter a number: 17
17 is a prime number.

---

🎯 Future Improvements

- Check multiple numbers at once
- Optimize algorithm for large numbers
- Add a menu-driven interface

---

👨‍💻 Author

- Khushi Jaiswal

---

📜 License

This project is for educational purposes only.
------
##runPage
![runpage](run.png)
