#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    int reverse=0;

    cout<<"Enter the number : ";
    cin>>n;

    int original=n;

    while (n>0)
    {
        int lastdigit=n%10;
        reverse=reverse*10+lastdigit;
        n=n/10;
    }

    if(original==reverse){
        cout<<"Palindrome number";
    }else{
        cout<<"Not Palindrome number";
    }
    
    return 0; 
}