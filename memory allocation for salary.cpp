//Create a structure employee containing:
//- Employee ID
//- Name
//- Number of months n
//- Pointer *salary
//- Total salary
//Member functions:
//1. Input employee information.
//2. Input salary for each month.
//3. Calculate total salary.
//4. Display employee information and total salary.
//Use dynamic memory allocation.
#include<iostream>
using namespace std;
struct employee{
    int id,n;
    string name;
    float *salary,totalsalary;//we not know how months salary is of
    void input(){
    cout<<"enter the name of the employee";
    cin>>name;
    cout<<"enter the id of the employee";
    cin>>id;
    cout<<"enter the salary of your selected months";
    for(int i=0;i<n;i=i+1){
        cin>>salary[i];
    }

    }
    void cal(){
        float sum=0;
        for(int i=0;i<n;i=i+1){
            sum=sum+salary[i];
        }
        totalsalary=sum;
    }
    void display(){
        cout<<name<<"  "<<id<<"  "<<totalsalary<<endl;
    }
    employee(){
         cout<<"enter the number of months ";
    cin>>n;
    salary=(float *)malloc(n*sizeof(float));
    }
   ~employee(){
      free(salary);
   }
};
int main(){
    employee e;
    e.input();
    e.cal();
    e.display();
}
