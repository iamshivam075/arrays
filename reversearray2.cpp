#include<iostream>
using namespace std;

void reverse(int arr[],int size){

    int start=0;
    int end=size-1;

    while(start<=end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
}

int main(){
  int size;
  cout<<"enter the size of array:";
  cin>>size;

  int arr[size];
  for(int i=0;i<size;i++){
    cout<<"enter "<<i+1<< " number: ";
    cin>>arr[i];
  }
  
  cout<<"Your array:";
  for(int i=0;i<size;i++){
    cout<<arr[i]<<" ";
  }

  cout<<"\nArray after reverse:";
  reverse(arr,size);

  for(int i=0;i<size;i++){
    cout<<arr[i]<<" ";
  }

  return 0;

}