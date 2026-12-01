Principles of Algorithmization and Programming
Practical work 3, Creation of the procedural programs with selection and
iteration.
Part B, Iteration. Using for, while and do while statements
Visit Google doc theory3 for additional information on the C++ branching and loops to be able to
proceed with the tasks.
Additionally, you should read up about using manipulators to format the console output (
https://opensource.com/article/21/11/c-stdcout-cheat-sheet ) and advanced math functions (
https://www.w3schools.com/cpp/cpp_math.asp ).
Create a blank word document with album page layout. Name the file Surname-Name-Report-Lab3B.
Task 1. Write a program for calculating the value of S according to the formula:
S = 1
n + 2
(n-1) +… + n
1
. The variable n is entered by the user.
The general syntax for the for statement is:
for (variable initialization; condition; changing variables)
{
instructions executed at each iteration of the loop
}
Each of the parameters of the for statement can be empty. Blocks are separated by semicolons.
The first parameter is used to initialize index variables. It usually assigns initial values to one or more
loop variables. It’s executed once before the execution of the code block.
The second parameter is the condition for the execution of the looped code block. As long as the
condition is true, the loop operator will be executed.
The third parameter is used to change index variables. It’s executed every time after the looped code
block.
Let’s figure out the formula provided. This is a variation of the “sum of powers” calculation, that is
quite difficult to perform without the computer aid. Our task for the n of 4 will look like
S = 1
4+2
3+3
2+4
1 = 1+8+9+4 = 22
The program algorithm will be as follows:
1. Declare the variable S and assign it a zero value.
2. Declare and enter the value of the variable n.
3. Assign values to index variables: i = 1, j = n.
4. Check: if i does not exceed n, then go to step 5. Otherwise, go to step 8.
5. Increase the variable S by the value of i
j with the current i and j.
6. Change the values of index variables: increase i by 1, and decrease j by 1.
7. Go to step 4.
8. Display the S value.
#include <iostream>
#include <math.h> //we might need the library to use pow() function
using namespace std;
int main() {
int n, i, j;
double s = 0;
cout << "Enter n=";
cin >> n;
/* loop statement can have several index variables, in this case i
and j */
for (i = 1, j = n; i <= n; i++, j--)
/* both i and j are changing simultaneously. This iteration
continues until i < n */
{
s = s + pow(double(i), double(j));
/* each iteration s increases by adding pow(double(i),
double(j)) */
}
cout << "Result S = " << s;
/* after the program exits loop s is displayed */
return 0;
}
Run the program, create a screenshot of the full screen with the console window on top, and insert a
screenshot into the report file with the corresponding caption.
Task 2. Write a program that displays a matrix of three rows and five columns, whose
elements are equal to the sum of the row and column numbers.
To solve this problem, you must use a combination of several nested for statements.
#include <iostream>
#include <iomanip>
using namespace std;
int main () {
for(int i=1;i<=3;i++)
/* index i will iterate from 1 to 3. This index defines the row number */
{ //outer loop start
for(int j=1;j<=5;j++) {
/* index j will iterate from 1 to 5. This index defines
the column number */
cout << setw(4) << j+i << " ";
/* inner loop contains only one cout statement to print
out the row */
}
cout << endl;
/* outer loop contains inner loop and moves to next line */
}
return 0;
}
Run the program, create a screenshot of the full screen with the console window on top, and insert a
screenshot into the report file with the corresponding caption.
Task 3. Write a program to calculate the sum of several (k) integers using the while () loop
operator. The integers are inputted by the user.
The general syntax for the while statement is:
while (condition)
{statements}
First, the condition specified in parentheses after the while keyword is evaluated. If the condition is
true, the statements specified in curly braces after the while () statement are executed. If there is
only one instruction, curly braces can be omitted.
The general syntax for the do while statement is:
do {
statements
}
while (condition);
In the loop statement do while (), the commands to be executed (enclosed in curly braces) are
specified after the do keyword. Next, the condition specified in parentheses after the while keyword
is evaluated. If the condition is met, the commands after the do keyword are executed again.
The algorithm for executing the program is as follows:
1. To variable i, assign the value 1, and assign sum_k to 0.
2. Request the value of k from the user.
3. Check if i does not exceed the value of k.
4. If the i value does not exceed k, ask the user for the k-th integer, increase the sum_k variable
by this integer and go to step 6, otherwise go to step 7.
5. Increase i by one.
6. Go to step 4.
7. Display the resulting sum_k.
#include<iostream>
using namespace std;
int main()
{
int k, i = 1, sum_k = 0, number;
cout << "Enter the amount of integers to sum: ";
cin >> k;
while (i <= k) //loop will continue until i !> k
{
cout << "Enter integer nr. " << i << ": "; //user prompt
cin >> number;
sum_k += number; // add inputted integer to sum_k
i++; // increase the index variable
}
cout << "The total sum of " << k << " integers is: " << sum_k;
/* result output */
return 0;
}
Run the program, create a screenshot of the full screen with the console window on top, and insert a
screenshot into the report file with the corresponding caption.
Task 4. Refactor task 3 using do while statement.
#include<iostream>
using namespace std;
int main()
{
int k, i = 1, sum_k = 0, number;
cout << " Enter the amount of integers to sum = "; cin >> k;
do {
cout << "Enter integer nr. " << i << ": ";
cin >> number;
sum_k += number; i++;
} while (i <= k);
cout << " The total sum of " << k << " integers is: " << sum_k;
return 0;
}
4.1 Run the program, create a screenshot of the full screen with the console window on top, and
insert a screenshot into the report file with the corresponding caption.
Test the program with zero as the k variable value.
4.2 Use if statement to modify the program so that it works correctly if the user inputs zero as
the k value.
Run the program, enter 0 when prompted for k. Create a screenshot of the full screen with the
console window on top, and insert a screenshot into the report file with the corresponding caption.
Insert a listing of your program into the report file.
Test the program with a random character as the integer number variable value.
4.3 Use if statement to modify the program so that it outputs a warning if the user input is not an
integer. After the warning the program should prompt for the integer again. Consult tutorial at
learncpp on cin.fail, cin.ignore and cin.clear. Inspect the sample program at hackerearth to
learn how to modify the loop. Consult W3schools tutorial on break and continue if needed.
Please note, that while it’s always a good idea to sanitize user input, we will not focus on that
during our future practical tasks to save time.
Run the program, enter 3 for the k, and a random string of characters when prompted for the second
integer (once). Create a screenshot of the full screen with the console window on top, and insert a
screenshot into the report file with the corresponding caption. Insert a listing of your program into
the report file.
Task 5. Create selection and iteration programs independently, using the previous tasks as
reference.
1. Write a program that asks the user for four numbers. Find the sum of those numbers that are
divisible by 5. If there are no such numbers, then output the message "Error".
Run the program, create a screenshot of the full screen with the console window on top, and
insert a screenshot into the report file with the corresponding caption. Insert a listing of your
program into the report file.
2. Write a program that displays a rectangle of zeros. The number of rows and columns in the
rectangle is entered by the user.
Run the program, create a screenshot of the full screen with the console window on top, and
insert a screenshot into the report file with the corresponding caption. Insert a listing of your
program into the report file.
3. The user enters the dollar exchange rate in rubles. Print a table of 3 columns. First column is $
10, $ 20, ..., $ 100; second column is the same amount converted to rubles; the third column
is the weight of apples (in kg) that can be bought for these amounts if the price of 1 kg of
apples is 1.5 rubles. Use output manipulators for better readability of your table.
Run the program, create a screenshot of the full screen with the console window on top, and
insert a screenshot into the report file with the corresponding caption. Insert a listing of your
program into the report file.
4. A skier ran 10 km on the first day of training. Each following day, he increased his distance by
10% compared to the previous day. Write a program to calculate and display:
a. The total distance he ran over the first 7 days of training.
b. The total distance he ran over n days, where n is entered by the user.
You only need a single program to answer these questions, do not create 2 separate
programs.
Run the program, create a screenshot of the full screen with the console window on top, and
insert a screenshot into the report file with the corresponding caption. Insert a listing of your
Task 6. Submit your work for evaluation.
At the end of your report, add a paragraph or two with your feedback on the practical. Was
everything clear? What was the most difficult part? What did you learn…?
Save the report file and submit it to the Moodle Lab3 section of the Algorithmization and
programming course. Also, upload it to your personal folder on Google Drive. Make sure only you and
morozyo.sb.bsu@gmail.com user have access to it.
Expected results
● Understanding for, while, do while syntax;
● Understanding user input sanitation
● Understanding width, setfill, fixed, setprecision and other output manipulators;
● Ability to write simple iteration functions.
Homework
Read the doc with the theory on the control structures in C++. Visit w3cschools website and study
tutorials on While, For loops and break and continue statements.
Bonus tasks
1. Print a square of zeros and eights, with zeros only on the diagonal of the square. There
should be a hundred digits in the square.
2. Output 20 lines. Even lines should contain 10 numbers equal to the line number + column
number. Odd lines contain 10 numbers equal to 100 minus line number minus column
number. Format the table using manipulators.
