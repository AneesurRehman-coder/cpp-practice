//Write a C++ program that:
//1. Takes an integer from the user.
//2. Checks whether it is positive, negative or zero.
//3. Checks whether it is even or odd.
//4. Calculates the sum of its digits using a loop.
//5. Displays all results.
#include<iostream>
using namespace std;
int main(){
    int n,sum=0,last=0;
    cout<<"enter any number ";
    cin>>n;
    int temp=n;
    if(temp<0){
        temp=-temp;
    }
    if(n%2==0){
        cout<<"its even "<<endl;
    }
    else{
        cout<<"its odd"<<endl;
    }
    if(n==0){
        cout<<"its zero "<<endl;
    }
    else if(n>0){
        cout<<"its positive"<<endl;
    }
    else {
        cout<<"its negative"<<endl;
    }
  while(temp>0){
     last=temp%10;
    sum=sum+last;
    temp=temp/10;
  }  
    cout<<"the sum of the digits of number is "<<sum<<endl;
}

