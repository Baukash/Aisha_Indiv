#include <iostream>
using namespace std;


int main() 
{
    int a = 25;
    int* b = &a;      // b is link of a
    cout<<b;          //print link of a


    int c=25;
    int& d = c;    //int d has same link as c
    d=20;           //changing d changes c as well

    cout<<c;      //prints c as 20
}

//value
//link
