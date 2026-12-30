#include<bits/stdc++.h>
using namespace std;

void printNumber(int i , int n){
    if(i<1) return;

    cout<<i<<endl;
    printNumber(i-1,n);
}
int main(){
    int n;
    cout<<"Enter a number : ";
    cin>>n;

    printNumber(4,n);
}