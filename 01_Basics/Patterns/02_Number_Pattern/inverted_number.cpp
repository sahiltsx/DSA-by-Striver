#include<bits/stdc++.h>
using namespace std;

int main(){
    int i,j;

    int n=5;
    
    for(i=1;i<=5;i++){
        for(j=1;j<=n-i+1;j++){
            cout<<j;
        }
        cout<<endl;
    }
}