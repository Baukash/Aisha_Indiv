#include <iostream>
using namespace std;


int main() 
{   int n=0;
    cin>>n;
    int sum=0;
    int a [n];
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }
    for (int i=0; i<n;i++) {
        if (a[i]%2==0 and a[i]%5==0){
            sum+=a[i];
        }
    }

    cout << sum;
    
}

//value
//link
