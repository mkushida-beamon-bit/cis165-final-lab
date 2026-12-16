# CIS 165 Final Lab - Student Sorting Program
## Course Section: CIS-165-W099
### Language: C++17

# Initial Plan
First, I will read the student information from student.txt using fstream. I will store the names, IDs, and GPAs in separate arrays. I will use insertion sort with loops to put the names in alphabetical order. When a name moves, its ID and GPA will move with it. I will check that the input and output files open correctly. Finally, I will use setw to line up the columns and save the sorted records in sorted_student.txt.

# Column Widths
The program uses setw to align the output columns.

Column	Width
Name	12
ID	12
GPA	8

# How to Compile and Run

I used OnlineGDB with C++17 to compile and run the program.

Open the C++17 compiler.
Upload student.txt using the additional files feature.
Copy the program into the code editor.
Click Run.
The program creates sorted_student.txt.

# Testing
## Test 1: Assigned Five Records
### Input:
text
Alex 1023 3.8
Maria 1044 3.2
John 1001 3.9
Zoe 1066 2.7
Brian 1033 3.6

### Expected Output:
text
Alex 1023 3.80
Brian 1033 3.60
John 1001 3.90
Maria 1044 3.20
Zoe 1066 2.70

### Actual Output:
text
Alex 1023 3.80
Brian 1033 3.60
John 1001 3.90
Maria 1044 3.20
Zoe 1066 2.70

### Result: Pass

## Test 2: Already Sorted Records
### Input:
text
Alex 1023 3.8
Brian 1033 3.6
John 1001 3.9
Maria 1044 3.2
Zoe 1066 2.7

### Expected Output:
text
Alex 1023 3.80
Brian 1033 3.60
John 1001 3.90
Maria 1044 3.20
Zoe 1066 2.70

### Actual Output:
text
Alex 1023 3.80
Brian 1033 3.60
John 1001 3.90
Maria 1044 3.20
Zoe 1066 2.70

### Result: Pass

## Test 3: Reverse Alphabetical Order
### Input:
text
Zoe 1066 2.7
Maria 1044 3.2
John 1001 3.9
Brian 1033 3.6
Alex 1023 3.8

### Expected Output:
text
Alex 1023 3.80
Brian 1033 3.60
John 1001 3.90
Maria 1044 3.20
Zoe 1066 2.70

### Actual Output:
text
Alex 1023 3.80
Brian 1033 3.60
John 1001 3.90
Maria 1044 3.20
Zoe 1066 2.70

### Result: Pass

## Test 4: Five New Fictional Records
### Input:
text
Luna 2015 3.4
Oscar 2022 3.8
Bella 2030 3.1
Ethan 2044 3.9
Chloe 2055 3.6

### Expected Output:
text
Bella 2030 3.10
Chloe 2055 3.60
Ethan 2044 3.90
Luna 2015 3.40
Oscar 2022 3.80

### Actual Output:
text
Bella 2030 3.10
Chloe 2055 3.60
Ethan 2044 3.90
Luna 2015 3.40
Oscar 2022 3.80

### Result: Pass

## Test 5: Missing Input File
### Test: Temporarily renamed student.txt and ran the program.
### Expected Output:
text
Error opening student.txt

### Actual Output:
text
Error opening student.txt

### Result: Pass

## Test 6: Final Run With Assigned Records
### Input:
text
Alex 1023 3.8
Maria 1044 3.2
John 1001 3.9
Zoe 1066 2.7
Brian 1033 3.6

### Expected Output:
text
Alex 1023 3.80
Brian 1033 3.60
John 1001 3.90
Maria 1044 3.20
Zoe 1066 2.70

### Actual Output:
text
Alex 1023 3.80
Brian 1033 3.60
John 1001 3.90
Maria 1044 3.20
Zoe 1066 2.70

### Result: Pass

# Restored Files
Restored the original assigned student.txt.
Restored the original assigned record order.
Removed temporary test data.
Regenerated sorted_student.txt using the original records.

# Code Explanation
## How do you read the three fields and keep each record together?
I use the input file to read the student's name, ID, and GPA. I store each field in a separate array. All three arrays use the same position, so the information stays connected to the correct student.

## What sorting algorithm did you use?
I used insertion sort. It compares student names and moves them into alphabetical order. For example, when the program compares John and Maria, John moves before Maria because J comes before M. Their IDs and GPAs move with their names.

## How do already sorted and reverse-ordered files work?
The program compares each name with the names before it. If the records are already sorted, they stay in the same order. If they are reversed, the program moves the names into the correct alphabetical order.

## How do fstream, setw, working directories, and file checks affect the result?
I use file streams to read information from student.txt and write the sorted information into sorted_student.txt. I use setw to line up the columns. The files need to be in the program's working directory so the program can find them. The file checks display an error if a file cannot be opened.

