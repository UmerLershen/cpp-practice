#include <iostream>
using namespace std;

/* there are many different types of variables
in C++ */

int integer = 2; //integer variable type (also has long and short)
long long_int = 34; 
short short_int = 22; 

float float_num = 21.2;//stores floating point numbers with decimals
double double_num = 19.99;

char char_letter = 'B'; //stores single characters surrounded by single quotes
string string_example = "Hello World!"; //stores text surrounded by double quotes

bool boolean_var = true; //stores boolean variables \

//you can also declare and assign multiple variables in one line

string myName = "Omar", myCollege = "Albion College";
int x , y , z; //declares x=0 y=0 z=50
//x=y=z = 50;//this cannot be done globally but only within a function



int main(){

    x = y = z = 50;
    cout<< "This code demonstrates different variable types"<< endl;
    cout<<"Integer example: " << integer<<endl;
    cout<<"Long example: " << long_int <<endl;
    cout<<"Short example: " << short_int << endl;
    cout<< "Float example: " << float_num << endl;
    cout << "Double example: " << double_num<<endl;
    cout << "Char example: " << char_letter << endl;
    cout << "String example:" << string_example << endl;
    cout << "Boolean example: " << boolean_var << endl;

    cout << "These variables were declared in the same line: \n";
    cout << x << " " << y << " " << z<< endl;
    cout << myName << " " << myCollege<<endl;

}