# Corner Grocer — CS 210 Project Three

A C++ grocery item-tracking program created for Southern New Hampshire University's CS 210 course.

## Project overview

Corner Grocer reads a text file of grocery transaction records and counts how often each item appears. It provides a menu that allows a user to search for one item, display every item's purchase frequency, view a text-based histogram, or exit the program.

## Features

1. **Search for an item** — enter an item name to see how many times it appears in the transaction records. Searches are case-insensitive.
2. **Display item frequencies** — print each grocery item and its total count.
3. **Display a histogram** — print each item followed by asterisks representing its purchase count.
4. **Exit** — close the program.
5. **Automatic backup** — create `frequency.dat` at startup with the accumulated item counts.

## Files

| File | Purpose |
|---|---|
| `main.cpp` | C++ source code for the grocery tracker |
| `CS210_Project_Three_Input_File.txt` | Grocery transaction records read by the program |
| `CornerGrocer.sln` | Visual Studio solution |
| `CornerGrocer.vcxproj` | Visual Studio C++ project |
| `CornerGrocer_Documentation.docx` | One-page project documentation |
| `frequency.dat` | Generated frequency backup file |

## How it works

The program uses a `GroceryTracker` class to keep the item-frequency data and provide functions for loading the input file, searching for an item, printing the frequency list, printing the histogram, and saving the backup. A C++ `map` stores each item as a key and its count as the value. The program reads the transaction file one line at a time and increments the corresponding count.

## Build and run

1. Open `CornerGrocer.sln` in Microsoft Visual Studio.
2. Build the solution.
3. Run the program from Visual Studio.
4. Keep `CS210_Project_Three_Input_File.txt` in the program's working directory so the application can load the transaction records.
5. The program creates `frequency.dat` automatically when it starts.

The source uses standard C++ library features and is intended to compile with a C++17-compatible compiler.

## Project reflection

### 1. Summarize the project and the problem it was solving.

This project involved creating a grocery-tracking program for the Corner Grocer. The store needed a way to review transaction records and determine how often each grocery item was purchased. The program reads the records from a text file, counts each item, and gives the user several ways to view the results, including an individual search, a complete frequency list, and a histogram. It also saves the frequency information to a backup file.

### 2. What did you do particularly well?

I organized the program around a dedicated class so that the work of loading records, searching, displaying results, and saving the backup was kept in separate functions. I also used descriptive names and comments to make the code easier to follow. The menu gives the user a straightforward way to access each required feature.

### 3. Where could you enhance your code? How would these improvements make your code more efficient, secure, and so on?

I could improve the program by adding stronger input validation, handling whitespace and inconsistent capitalization in the source records more consistently, and reporting file errors in a more detailed way. I could also improve the search implementation by using the map's lookup capabilities with a normalized key rather than iterating through every entry. These changes would make the program more reliable and could reduce unnecessary work as the data set grows.

### 4. Which pieces of the code did you find most challenging to write, and how did you overcome this? What tools or resources are you adding to your support network?

The most challenging parts were working with file input and output, understanding how a map stores key-value pairs, and connecting the menu choices to the class functions. I worked through these parts by reviewing course material, testing the program in small steps, reading compiler feedback, and using documentation and guided assistance to troubleshoot problems. I am continuing to strengthen my understanding of C++ so I can explain and implement these concepts independently in future projects.

### 5. What skills from this project will be particularly transferable to other projects or course work?

Working with classes, functions, maps, loops, strings, and file streams will be useful in future programming projects. The project also reinforced breaking a larger problem into smaller tasks, testing individual features, reading error messages, and documenting code. These skills apply to other languages and to larger applications that need to process and organize data.

### 6. How did you make this program maintainable, readable, and adaptable?

I used a class to group related grocery-tracking behavior, kept the frequency data private, and exposed specific public functions for the operations the program needs. I used descriptive variable and function names, comments to explain important operations, and separate functions for searching and displaying information. Keeping the input and backup filenames in named variables also makes it easier to change those files later.

## Testing notes

The program was compiled with C++17 and tested against the reconstructed transaction records available for this project. The documented checks covered item search, the full frequency listing, the histogram, the exit option, and automatic creation of the backup file. The transaction data was reconstructed from the screenshots supplied for the assignment; the repeated Cranberries line at the screenshot scroll boundary was treated as overlapping capture content and counted once.