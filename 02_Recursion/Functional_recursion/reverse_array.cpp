#include<bits/stdc++.h>
using namespace std;

void reverseArray(int arr[],int i,int j){
       if(i>=j) return;
    
       swap(arr[i],arr[j]);

       reverseArray(arr,i+1,j-1);
}

int main(){
    int n;
    cout<<"Enter array size : ";
    cin>>n;

    int arr[n];

    cout<<"Enter array elements : ";

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    reverseArray(arr,0,n-1);
 
    cout<<"Reversed array : ";
    for(int i=0;i<n;i++ ){
        cout<<arr[i]<<" ";
    }


}