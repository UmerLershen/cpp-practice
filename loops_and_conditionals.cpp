#include <iostream>
#include <string>
using namespace std;

int main(){
    int x = 5;
    int y = 6;
    cout << "This file is meant to demonstrate loops and conditionals." << endl;
    cout << "Conditionals are blocks of code controlled by conditional statements."<< endl;
    cout <<"If the conditional statement is true, its block of code executes." << endl;
    cout << "The block does not execute if the conditional statement is false."<< endl;
    cout << "Conditionals are typically typed out in the following format:"<< endl;
    cout << "if (conditional statement){\n   block of code \n}\n";
    cout << "The following outputs are from:" << endl << "int x=5;" << endl << "int y=6;" << endl << "if(y==6){code}\n if(y<x){code} \n if(y<x){}else{code}" <<endl;
    
    if (y==6){
        cout << "First conditional is true.";
    }

    
    if (y<x){
        cout << "Second conditional is true.";
    }

    if (y<x){
        return 1;
    }
    else {
        cout << "The third conditional is false so the else statement executes.";
    }
    return 0;
    
}