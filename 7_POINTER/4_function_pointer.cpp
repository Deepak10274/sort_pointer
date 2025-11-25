#include<iostream>
using namespace std;
void increment(int &  n)
{
    n++;
}
// pass by refrence using to the changing the value 
void swap(int &first,int &second)
{
    int temp=first;
    first =second;
    second= temp;
}
// by using without address 
void swap1(int first,int second)
{
    int temp=first;
    first =second;
    second= temp;
    cout<<first<<" "<<second<<" "; 
    cout<<endl;
}

// now using the address and pointer 
void swap2(int *first12, int *second12)
{
    int temp2=*first12;
    *first12=*second12;
    *second12=temp2;
}
int main()
{

// int num=10;
// increment(num);
// cout<<num<<" ";

 int first=12;
 int second=23;
 swap(first,second);
 cout<<first<<" "<<second<<" ";
 cout<<endl;
  int first1=12;
 int second1=23;
 swap1(first1,second1);
 cout<<first1<<" "<<second1<<" ";
 int first12=12;
 int second12=23;
 cout<<endl;
 swap2(&first12,&second12);
 cout<<first12<<" "<<second12<<" ";
 return 0;
}