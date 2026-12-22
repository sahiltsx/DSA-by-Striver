#include<bits/stdc++.h>
using namespace std;

int main(){
    int i,j;
    int n=5;

    for(i=n;i>=1;i--){

        // for spacing
        for(j=1;j<=n-i;j++){
            cout<<" ";
        }

        //  for star
        for(j=1;j<=2*i-1;j++){
            cout<<"*";
        }

        // for spacing
        for(j=1;j<=n-i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}