#include<bits/stdc++.h>
using namespace std;
   
void print(int i,int n){
    if(i<1) return;   //Base condition
    
    cout<<i<<endl;

    print(i-1,n);

}
int main(){
    int n;
    print(10,n);
}