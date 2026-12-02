#include <iostream>
using namespace std;

struct House{
    int rooms;
    int floors;
    string city;
};


int main() 
{
    House a1= {2,1,"Almaty"};


    cout<<a1.city;
}
