#include<iostream>
using namespace std;

int search(int arr[],int n,int key){

    for(int i=0;i<n;i++){

        if(arr[i]==key){
            return 1;
        }
       
    }
     return 2;




}

int main(){
    int n,key;
    cout<<"enter the size of arry:";
    cin>>n;

    int arr[n];

    for(int i=0;i<n;i++){
        cout<<"enter "<<i+1<<" number: ";
        cin>>arr[i];
    }
    // cout<<"\nArray elements are:";
    // for(int i=0;i<n;i++){
    //     cout<<arr[i]<<endl;
    // }

    cout<<"enter the number to find:";
    cin>>key;

    int result=search(arr,n,key);

    if(result==1){
        cout<<key<<" is exist in arry:";
    }
    else
    cout<<key<<" is not exist in array:";


    return 0;

}
