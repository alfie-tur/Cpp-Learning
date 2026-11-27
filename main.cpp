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

    return 0;
}