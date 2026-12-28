//In calculate():
//1. Find the largest number.
//2. Find the second-largest distinct number.
//3. Display both.
//For example, input:
//12 45 7 89 23
//Expected second largest: 45.
#include<iostream>
#include<cstdlib>
using namespace std;
struct number{
    int n;
    int *arr,larg,seclarg;
    void input(){
        cout<<"Enter the elements of the array";
        for(int i=0;i<n;i=i+1){
            cin>>arr[i];
        }

    }
    void cal(){
        larg=arr[0];
        seclarg=arr[0];
        for(int i=1;i<n;i=i+1){
            if(arr[i]>larg){
                      seclarg=larg;
                larg=arr[i];
            } 
            else if(arr[i]>seclarg&&arr[i]!=larg){
            	seclarg=arr[i];
			}
        }
    }
    void display(){
        cout<<"the largest in the array is = "<<larg<<endl;
        cout<<"the second largest in the array is = "<<seclarg;
    }
    number(){
        cout<<"enter the size of the array ";
        cin>>n;
        arr=(int *)malloc(n*sizeof(int ));
    }
    ~number(){
       free(arr);
    }
};
int main(){
    number k,l;
    k.input();
    k.cal();
    k.display();
     l.input();
     l.cal();
    l.display();
    return 0;
}
