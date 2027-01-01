//Question 3: Count even and odd digits in a number.
#include<iostream>
using namespace std;
int main(){
    int n,last,even=0,odd=0;
    cout<<"enter any number ";
    cin>>n;
    while(n>0){

        int last=n%10;
        if(last%2==0){
            even=even+1;
        } 
        else{
            odd=odd+1;
        }
         n=n/10;
    }
    cout<<"the number of even digit is = "<<even<<endl;
    cout<<"the number of odd digits is = "<<odd;
}
