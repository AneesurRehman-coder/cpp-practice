#include<iostream>
using namespace std;
struct student{
    int r,*marks,n;
    string name;
    float avg;
    void input(){
        cout<<"enter the name of the student ";
        cin>>name;
        cout<<"enter the roll number of the student";
        cin>>r;
            cout<<"enter the number of subjects ";
            cin>>n;
        cout<<"enter the marks of the student";
        for(int i=0;i<n;i=i+1){
            cin>>marks[i];
        }
    }
    void cal(){
        float sum=0;
        for(int i=0;i<n;i=i+1){
            sum=sum+marks[i];
        }
        avg=sum/n;
    }
    void display(){
        cout<<name<<"  "<<r<<"  "<<avg;
    }
    student(){
        marks=(int *)malloc(n* sizeof(int ));
    }
};
int main(){
    student s;
    s.input();
    s.cal();
    s.display();
    return 0;
}

