#include<iostream>
using namespace std;

void print(int arr[], int size){

    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }

}

void altswap(int arr[],int size){

    for(int i=0;i<size;i+=2){

        if(i+1<size){
            swap(arr[i],arr[i+1]); 
        }
    }

}

int main(){

    int size;
    cout<<"enter the size of array:";
    cin>>size;
    int arr[size];
    for(int i=0;i<size;i++){
        cout<<"enter "<<i+1<<" number: ";
        cin>>arr[i];
    }
    altswap(arr,size);

    print(arr,size);

    return 0;

}