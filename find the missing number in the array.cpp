//Write a C++ program to find the missing number from an array containing numbers from 1 to n.
#include<iostream>
using namespace std;
int main(){
    int a[5],sum=0;
    cout<<"enter the numbers to find the missing one";
    for(int i=0;i<5;i=i+1){
        cin>>a[i];
        sum=sum+a[i];
    }
    int expsum=(float)(6*7)/2;
    int miss=(float)expsum-sum;
    cout<<"the missing number is = "<<miss;
}
