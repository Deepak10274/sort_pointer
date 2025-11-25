#include<iostream>
using namespace std;
int main()
{
    int n=10;
    int *p=&n;  // single pointer 
    cout<<p<<" "<<endl;
    int **p1=&p;
     cout<<p1<<" "<<endl; // double pointer 
     int ***p2=&p1;      // triple pointer 
    cout<<p2<<" "<<endl;
    ***p2=***p2+5;  // changng the value by using the three pointer 
    cout<<n;

}