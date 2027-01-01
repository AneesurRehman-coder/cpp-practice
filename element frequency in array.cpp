//Write a C++ program that counts how many times each distinct element appears in an array.
#include<iostream>
using namespace std;
int main(){
    int a[4];
    cout<<"enter the elements of the array";
    for(int i=0;i<4;i=i+1){
      cin>>a[i];
    }
    for(int i=0;i<4;i=i+1){
        int count=0;
        for(int j=0;j<4;j=j+1){
            if(a[i]==a[j])
            count=count+1;
        }
    cout<<a[i]<<" appears "<<count<<" times"<<endl;
    }
}
