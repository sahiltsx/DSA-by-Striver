#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    int sum=0;

    cout<<"Enter the number : ";
    cin>>n;

    int original=n;

    while (n>0)
    {
        int lastdigit=n%10;
        sum=sum+(lastdigit*lastdigit*lastdigit);
        n=n/10;
    }

    if(original==sum){
        cout<<"Amstrong number";
    }else{
        cout<<"Not Amstrong number";
    }

    return 0; 
    
}