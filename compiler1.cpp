#include <iostream>
using namespace std;

bool isNum(string s) {
    for(int i = 0; i < s.length(); i++){
        if(s[i] < 48 || s[i] > 57){
            return false;
        }
    }
    return true;
}

int main() {
    string s;
    cout << "Enter the number: ";
    cin >> s;

    if(isNum(s))
        cout <<"Numeric";
    else
        cout <<"Not numeric";

return 0;
}
