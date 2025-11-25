#include<iostream>
using namespace std;
int main()
{
    int a=10;
    cout<<"the address of a is :"<<&a<<" ";
   cout<<endl; 
   // that  is also the way of the printing the address  
    int *ptr=&a;
    cout<<ptr<<" ";

    cout<<endl;
    float b=12.23;
    float * ptr1=&b;
    cout<<ptr1<<" "<<&b<<" ";
    int c=10;
    int *ptr3=&c;
    cout<<endl;
    // by using the pointer we can print the value and address as well
    cout<<"address is : "<<ptr3<<" "<<"value is : "<<*ptr3<<" ";
    cout<<endl;
    // size checking the pointer 
    cout<<sizeof(ptr1);
    cout<<endl;

    // creating a pointer which is null initially 
    int * ptr4;
    int a5=90;
    ptr4=&a5;
    cout<<ptr4<<" "<<*ptr4;
}