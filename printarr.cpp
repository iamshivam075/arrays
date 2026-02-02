#include<iostream>
using namespace std;

int main(){

    int size=7;
    int arr[size];
     cout<<"enter element:";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    
    for(int i=0;i<size;i++){

        cout<<arr[i]<<endl;
    }

    return 0;


}