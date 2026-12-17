//reversing the array
#include<iostream>
using namespace std;
int inputsize();
void inputarray(int a[],int n);
void swaparray(int a[],int i,int j);
void reversearray(int a[],int n);
void displayarray(int a[],int n);
int main(){
    int n;
    n=inputsize();
    int a[n];
    inputarray(a,n);//dont use swap as it automatically calls that swap array just write the function
    reversearray(a,n);
    displayarray(a,n);
    return 0;
}
int inputsize(){
    int n;
    cout<<"Enter the size of the array";
    cin>>n;
    return n;
}
void inputarray(int a[],int n){
    int i;
    cout<<"Enter the values of the array ";
    for(i=0;i<n;i=i+1){
        cin>>a[i];
    }
}
void swaparray(int a[],int i,int j){
    int t;
    t=a[i];
    a[i]=a[j];
    a[j]=t;
}
void reversearray(int a[],int n){
    int i=0;
    int j=n-1;
    while(i<j){
        swaparray(a,i,j);
        i=i+1;
        j=j-1;
    }
}
void displayarray(int a[],int n){
    cout<<"reversed array = ";
    for(int i=0;i<n;i=i+1){
        cout<<a[i]<<endl;
    }
    cout<<endl;
}

