
#include<iostream>
using namespace std;
struct complex{
    int real;
    int imaginary;
    void input(){
        cout<<"enter a complex numbers in form of first real then imaginary part";
        cin>>real>>imaginary;
    }
    complex operator-(complex b){
         complex sub;
        sub.real=real-b.real;
        sub.imaginary=imaginary-b.imaginary;
        return sum;
    }
    void display(){
        cout<<"subtract  is = "<<real<<"+"<<imaginary<<"i";
    }
};
int main(){
    complex c,c1,c2;
    c1.input();
    c2.input();
    c=c1-c2;
    c.display();
    return 0;
}
