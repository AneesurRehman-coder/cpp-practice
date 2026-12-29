#include<iostream>
#include<cmath>
using namespace std;
struct complex {
   float real;
   float imaginary;
   void input(){
    cout<<"enter the real and imaginary part of the complex number ";
    cin>>real>>imaginary;
   }
   float   absolute(){
    float abs=sqrt((real*real)+(imaginary*imaginary));
    return abs;
   }
   void output(){
    cout<<"the absolute value of given complex number is =  "<<absolute()<<endl;
   }
};
int main(){
    complex a;
    a.input();
    a.absolute();
    a.output();
}
