🔄 Unit & Currency Converter in C

A simple, interactive, menu-driven Unit and Currency Converter built using the C programming language. This project allows users to convert different units of length, weight, temperature, and currency through a terminal-based interface.

📌 Features

- 📏 Length Converter
  
  - Meter to Kilometer
  - Kilometer to Meter
  - Meter to Centimeter
  - Centimeter to Meter

- ⚖️ Weight Converter
  
  - Kilogram to Gram
  - Gram to Kilogram
  - Kilogram to Pound

- 🌡️ Temperature Converter
  
  - Celsius to Fahrenheit
  - Fahrenheit to Celsius

- 💰 Currency Converter
  
  - INR to USD
  - USD to INR
  - INR to EUR
  - EUR to INR

- 🔁 Continuous conversion without restarting the program.

- 🧩 Separate functions for each converter.

- 📋 Interactive menu-driven interface.

- ⚠️ Basic invalid-choice handling.

🛠️ Technologies Used

- C Programming Language
- Standard Input/Output Library ("stdio.h")
- Functions
- Loops ("while")
- Conditional Statements ("switch-case")
- Variables and Data Types

📂 Project Structure
```
Unit-Currency-Converter/
│
├── main.c
└── README.md
```
⚙️ Installation and Execution

1. Clone the Repository
```
git clone https://github.com/aasifkhancse/Unit-Currency-Converter.git
```
2. Navigate to the Project Directory
```
cd unit-currency-converter
```
3. Compile the C Program

Using GCC:
```
gcc main.c -o converter
```
4. Run the Program

Windows:
```
converter.exe
```
Linux / macOS:
```
./converter
```
💻 Sample Output
```
=================================
     UNIT & CURRENCY CONVERTER
=================================
1. Length Converter
2. Weight Converter
3. Temperature Converter
4. Currency Converter
5. Exit

Enter your choice: 1

===== LENGTH CONVERTER =====
1. Meter to Kilometer
2. Kilometer to Meter
3. Meter to Centimeter
4. Centimeter to Meter

Enter choice: 1
Enter value: 5000

Result = 5.00
```
📚 Concepts Learned

This project helped me practice:

- Function declaration and definition
- Function calling
- Loops and iteration
- Switch-case statements
- Menu-driven programming
- Mathematical operations
- Modular programming

🚀 Future Improvements

- Add more length units (Miles, Inches, Feet).
- Add more weight units (Milligrams, Ounces, Tons).
- Add Kelvin temperature conversion.
- Implement input validation.
- Integrate a live currency exchange rate API.
- Add conversion history.
- Improve the terminal user interface.

⚠️ Note

Currency exchange rates are fixed illustrative values in the current version. They do not represent real-time market exchange rates.

👨‍💻 Author

Aasif Khan

GitHub: ``` https://github.com/aasifkhancse ```

⭐ If you find this project useful, consider giving the repository a star!

Thank you for visiting my project!
