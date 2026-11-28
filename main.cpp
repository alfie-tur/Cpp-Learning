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

    return 0;
}