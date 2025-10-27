#include <iostream>
#include<conio.h>
using namespace std;

int main(){
    char ch1;
    char ch2;

    cout<<"Enter characters:";
    ch1 = getch();
    ch2 = getch();


    if(ch1 == '/' && ch2 == '/'){

        cout<<"Single-line comment";
     }

    else if(ch1 == '/' && ch2 == '*'){

        cout<<"Multi-line comment";
    }

    else{

        cout<<"Not a comment";
     }

    return 0;
}
