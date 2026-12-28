#include<bits/stdc++.h>
using namespace std;
int main(){

    int n;
    cout<<"Enter the number : ";
    cin>>n;
    int count =0;

    while (n>0)
    {
       int lastdigit=n%10;
        count = count +1;
        n=n/10;
    }
    // another method of counting a digit using log
    
    // int count = floor(log10(n))+1;

    cout<<"Total digits : "<<count;

    return 0;
}





