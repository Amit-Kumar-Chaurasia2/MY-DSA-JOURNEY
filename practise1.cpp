#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter your character: ";
    cin >> ch;

    if(ch >= 'a' && ch <=  'z'){
        cout << "These are in LowerCase" << endl;
    }
    else if(ch >= 'A' && ch <= 'Z'){
        cout << "These are in UpperCase" << endl;
    }
    else if (ch >= '0' && ch <= '9'){
        cout << "These are numeric" << endl;
    }
    else{
        cout << "These are special characters" << endl;
    }
}