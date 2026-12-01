//my first C++ program

#include <iostream>
#include <string>
#include <cmath> //math.h was the original, it is now cmath

using namespace std;

int main() {
    cout << "Hello World!\n";

    //like Java datatypes must be named when declaring a variable
    int x = 32;
    int y = 12;
    long result = pow(x, y); //this uses cmath to do x to the power of y, similar to Java

    string name = "Alfie"; //string is lower case in c++
    //char ch = 'A';
    //float decimal = 3.14;
    //bool happens = false;

    cout << x+y;
    cout << "\n" + name;
    cout << "\n32 to the power of 12 is ";
    cout << result; //cannot add int to a string to append this will result in an error
    //this is an error: cout << "\n32 to the power of 12 is " + result;

   //all math operators are the same as any other programming language

    cout << "\nYou can append ints to strings in a cout like this! The previous result is: " << result;

    //if statements work as expected
    bool value1 = true;
    bool value2 = false;

    //AND
    if (value1 && value2) {
        //this will not be displayed as it is checking "if value1 AND value2 are true then run"
        cout << "\nthis won't display";
    }

    //NOT //Not reverses the result in C++
    if (!(value1 && value2)) {
        //this will run as it's checking "if value1 AND value2 are NOT both true then run"
        cout << "\nthis will display as they are not equal";
    }

    //OR
    if (value1 || value2) {
        //this checks "if value1 OR value2 is true then run"
        cout << "\nOne is true the other is not";
    }

    //Relational Operators
    //These are your comparison operators such as > < <= >= == !=
    int a, b; //declare multiple variables of the same type

    a = 3;
    b = 8;

    if (a > b) { //this condition will always be false
        cout << "\nThe value of a is less than b";
    }
    if (a < b) { //this condition is always true
        cout << "\nThe value of a is greater than b";
    }
    if (a != b) {
        cout << "\nThe value of a is not equal to b";
    }

    //Basic input and output
    //In C++ you have cout for output and cin for input

    int age;

    cout << "\nEnter your age: ";

    //taking input from the user:
    cin >> age;

    cout << "\nYou are " << age << " years old";

    //Control statements (if else statements)
    int number;

    cout << "\nEnter your number: ";
    cin >> number;

    if (number >= 10) {
        cout << "\nYour number is greater than or equal to 10";
    }
    else {
        cout << "\nYour number is less than 10";
    }
    //Nested if statements

    if (age >= 18) {
        if (age >= 21) {
            cout << "\nYou can drink alcohol anywhere";
        }
        else {
            cout << "\nYou can't drink in the US, but can drink in the UK";
        }
    }
    else {
        cout << "\nYou can't drink";
    }

    //Multi-way decision if else statement
    int score = 80;

    //multiple if else statements to meet certain criteria, if first is false it checks the second and if second is false it checks the third all the way to the else
    if (score >= 80) {
        cout << "\nDistinction";
    }
    else if (score >= 60) {
        cout << "\nMerit";
    }
    else if (score >= 40) {
        cout << "\nPass";
    }
    else {
        cout << "\nFail";
    }

    //Switch Statement
    int day;

    cout << "\nEnter a number between 1-7 and you will be told which day of the week the numbers is linked with";
    cout << "\nEnter your number:";
    cin >> day;

    switch (day) {
        case 1:
            cout << "Monday\n";
            break;
        case 2:
            cout << "Tuesday\n";
            break;
        case 3:
            cout << "Wednesday\n";
            break;
        case 4:
            cout << "Thursday\n";
            break;
        case 5:
            cout << "Friday\n";
            break;
        case 6:
            cout << "Saturday\n";
            break;
        case 7:
            cout << "Sunday\n";
            break;
        default: //default is used for when the input doesn't match anything else
            cout << "\nInvalid number\n";
    }

    //For Loops
    for (int i = 0; i <= 3; i++) {
        cout << i << ", ";
    } //essentially the same as Java

    //While Loops
    int c = 0;
    cout << "\n";
    while (c < 11) {
        cout << c << ", ";
        c++;
    }

    //Do While Loops
    cout << "\n";
    do {
        cout << c << ", ";
        c++;
    } while (c < 21);
    //A do while loop will perform the loop once before checking the condition is met, so it will always run at least once

    //Arrays
    cout << c << "\n";
    int sample[5] = {2, 4, 6, 8, 10};

    //loop through array
    for (int i = 0; i < 5; i++) {
        cout << sample[i] << ", ";
    }

    //Two Dimensional Arrays
    //a 2D array is an array where each of the first number contains a whole array of its own, like a table

    cout << "\n";

    //so this is like 3 arrays each with 5 values
    //picture a table for storing data with 3 rows and 5 columns
    int twoDimensional[3][5];

    //loop through the first array
    for (int i = 0; i < 3; i++) {

        //loop through the second array
        for (int j = 0; j < 5; j++) {

            twoDimensional[i][j] = (i*5)+j+1;

            cout << twoDimensional[i][j] << "\n";
        }
    }

    //Pointers
    //a pointer is an object that contains a memory address which is often linked to the location of another object as a variable
    //variables are stored in RAM, RAM consists of memory cells which are a byte long in size and contain a unique address

    //analogy of RAM using houses on a street:
    //int house_white
    //currently house_white does not have a value stored in it so we give it a value of 50
    //house_white = 50;
    //this now stores the value of 50 in house_white, house_white is now a unique number stored in memory
    //if house_white was number 500 in memory, then we would know that the house is between houses 499 and 501 when searching for it
    //the general form of declaring a pointer is: variable_type *variable_name;

    //the & symbol is known as the address of an operator
    //this operator would return the memory address of its operand
    //the & operator would allow us to find where the house is located on the street
    //house_red = &house_white
    //this line would store the address of house_red into the variable house_white
    //suppose the address of house_white is 500

    //house_white = 50;
    //house_blue = house_white;
    //house_red = &house_white;

    //the first line will store 50 in house_white
    //the second line will store the value of 50 in house_blue
    //the third line will store the address of the variable house_white, which is 500, into house_red

    //the * symbol is known as the dereference operator. It basically takes a pointer to a value and then returns the value
    //it returns the value of the variable located at the address specified by its operand

    //house_search = *house_red;

    //this will store the value of 50 in the house_search variable
    //house_search asks house_red which value it is storing, it will show to be 500
    //house_search will then go the location of where the house is located, which is 500 and enquire what the value is stored in that house
    //that house which is the value of house_red will show the value 50
    //therefore house_search will show 50

    //example:

    //house variables
    int house_white;
    int *house_red;
    int house_search;
    int house_blue;

    house_white = 50;

    //obtain address
    house_red = &house_white;

    //obtain value at address
    house_search = *house_red;

    //output the address value
    cout << "\nAddress is " << house_red;

    //output the value of the address
    cout << "\nValue at address is " << house_search;

    //Pointers and Arrays
    //In C++ there is a close relationship with pointers and arrays

    int arrayNumbers[5];

    //reference operator of the pointer
    int *p;

    //return the memory address
    p = &arrayNumbers[0];
    *p = 10;

    //increment pointers and set the values
    p++; *p = 20;

    p++; *p = 30;

    p++; *p = 40;

    p++; *p = 50;

    //loop through the array and display the array and pointer elements
    cout << "\n";
    for (int i = 0; i < 5; i++) {
        cout << arrayNumbers[i] << ", ";
    }

    return 0;
}