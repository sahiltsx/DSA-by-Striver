#include<bits/stdc++.h>
using namespace std;

int main(){
    int i,j;
    int n=5;

    for(i=0;i<n;i++){

        // for spacing
        for(j=0;j<n-i+1;j++){
            cout<<" ";
        }

        //  for star
        for(j=0;j<2*i+1;j++){
            cout<<"*";
        }

        // for spacing
        for(j=1;j<n-i+1;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}