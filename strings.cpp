#include <iostream>
#include<string>
using namespace std;

void str_concatenate(){
    string inpt1,inpt2;
    cout << "Demonstrating different string concatenations:"<< endl;
    cout << "Enter desired string:";
    cin >> inpt1;
    cout << "Enter second string: ";
    cin >> inpt2;
    cout << "Concatenating using +:" << inpt1+inpt2 << endl;
    cout << "Concatenating using inpt1.append(inpt2):" << inpt1.append(inpt2) << endl;

}

void str_length(){
    string txt = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string sent = "My name is \"Omar\"";
    cout << "Strings in C++ are objects that have functionality within them such as append ^^ as well as:" << endl;
    cout << "   1. length() or size() (returns the length of the string) \n        string txt = \"ABCDEFGHIJKLMNOPQRSTUVWXYZ\" \n      txt.length() = " << txt.length() << endl;
    cout << "   2. Character or substring access using array notation or at(): \n       txt[0] = " << txt[0] << endl << "       txt.at(0)=" << txt.at(0)<< endl;
    cout << "C++ has special characters that may be used in a string. Example: \n   string sent = \"My name is \\\"Omar\\\"\n       cout << sent ="<< sent << endl;
}


void main(){
    string string1 = "My name is Omar.";
    char string2[] = "My name is Omar. (Array)";
    cout << "This file is about demonstrations of strings in C++. \n Strings can be represented using the string type or an array of char[]." << endl;

}