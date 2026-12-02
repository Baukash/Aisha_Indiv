#include <iostream>
using namespace std;


int main() 
{   string n;
    cin>>n;
    for  (int i=0; i<n.size()-1;i++){
        if ( n[i]=='a' and n[i+1]=='b'){
            cout<<n[i] << n[i+1];
        }
    }
    
}


//aaab
//value
