#include<iostream>
using namespace std;
struct complex{
    float real;
    float imaginary;
    void input(){
        cout<<"enter the real and imaginary part of the complex number";
        cin>>real>>imaginary;
    }
    complex operator /(complex b){
       complex result;
       float denomerator=(b.real*b.real)+(b.imaginary*b.imaginary);
       if(denomerator==0){
        cout<<"division is not possible ";
        result.real=0;
        result.imaginary=0;
        return result;
       }
       result.real=(((real*b.real)+(imaginary*b.imaginary))/denomerator);
       result.imaginary=(((imaginary*b.real)-(real*b.imaginary))/denomerator);
       return result;
    }
    void display(){
        cout<<"after division  the answer is = "<<real<<"+"<<imaginary<<"i"<<endl;
    }
};
int main(){
    complex a,b,c;
    a.input();
    b.input();
    c=a/b;
    c.display();
}
