#include<iostream>
using namespace std;
 
int sumof(int arr[],int size){

    int sum =0;

    for(int i=0;i<size;i++){

        sum+=arr[i];
    }

    return sum;
}

int main(){

    int size;
    cout<<"enter the size of array:";
    cin>>size;
    int arr[100];

    // cout<<"enter numbers:\n";
    for(int i=0;i<size;i++){
         cout << "Enter " << i + 1 << " number: ";
         cin>>arr[i];
    }
    int result=sumof(arr,size);
    cout<<"sum is:"<<result<<endl;

    return 0;

}