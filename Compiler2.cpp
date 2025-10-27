#include <iostream>
using namespace std;

int main(){
    char ch;
    cout<<"Enter character:";
    cin>>ch;

  if(ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%' || ch == '='){
        cout <<"operator" << endl;
          }

    else {
        cout <<"not operator" << endl;
    }

    return 0;
}
