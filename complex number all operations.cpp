#include<iostream>
#include<cmath>
using namespace std;
struct complex{
    float  real;
    float  imaginary;
    bool valid;
    complex(){
        real=0;
        imaginary=0;
    }
    void input(){
        cout<<"enter the real and imaginary part of complex number ";
        cin>>real>>imaginary;
    }
    complex operator+(complex b){
        complex result;
        result.real=real+b.real;
        result.imaginary=imaginary+b.imaginary;
        return result;
    }
    complex operator-(complex b){
        complex result;
        result.real=real-b.real;
        result.imaginary=imaginary-b.imaginary;
        return result;
    }
    complex operator*(complex b){
        complex mul ;
        mul.real=(real*b.real)-(imaginary*b.imaginary);
		mul.imaginary=(real*b.imaginary)+(imaginary*b.real);
        return mul;
    }
    complex operator/(complex b){
     complex result;
      valid=1;
       float denomerator=(b.real*b.real)+(b.imaginary*b.imaginary);
       if(denomerator==0){
        result.valid=false;
        result.real=0;
        result.imaginary=0;
        return result;
       }
       result.valid=true;
       result.real=(((real*b.real)+(imaginary*b.imaginary))/denomerator);
       result.imaginary=(((imaginary*b.real)-(real*b.imaginary))/denomerator);
       return result;
    }
    float abs(){
        return sqrt((real*real)+(imaginary*imaginary));
    }
    float realpart(){
        return real;
    }
    float imaginarypart(){
        return imaginary;
    }
    void display(){
        if(imaginary>0)
        cout<<real<<"+"<<imaginary<<"i"<<endl;
         if(imaginary<0)
        cout<<real<<" "<<imaginary<<"i"<<endl;
        if(imaginary==0)
        cout<<real<<endl;
    }
};
int main(){
    complex z,z1,z2;
    z1.input();
    z2.input();
    z=z1+z2;
    z.display();
    z=z1-z2;
    z.display();
    z=z1*z2;
    z.display();
    z=z1/z2;
        if(z.valid==0)
        cout<<"the division cant be done due to denomerator is 0 "<<endl;
        else
           z.display();
    
    cout<<"absolute = "<<z1.abs()<<endl;
    cout<<"real = "<<z1.realpart()<<endl;
    cout<<"imaginary = "<<z1.imaginarypart()<<endl;
}
