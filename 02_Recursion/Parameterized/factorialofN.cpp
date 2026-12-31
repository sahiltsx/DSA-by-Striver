#include<bits/stdc++.h>
using namespace std;

int fact(int n){

  if(n==0) return 1;   //Base condition
  
  return n*fact(n-1);  //recursive call
}

int main(){
    int n;
    cout<<"Enter a number : ";
    cin>>n;

    cout<<fact(n);
}