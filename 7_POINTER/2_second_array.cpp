#include<iostream>
using namespace std;
int main()
{

int arr[5]={1,2,3,4,5};
for(int i=0;i<5;i++)
// index and address
{
    cout<<arr[i]<<" "<<&arr[i]<<" ";
    cout<<endl;
}
cout<<endl;
// also using the printing the address
cout<<arr;
cout<<endl;
int *ptr=arr;
cout<<ptr<<" ";
cout<<endl;
//another way to printing the address perticular indecx
cout<<arr+1;

for(int i=0;i<5;i++)
{
    cout<<arr+i<<" ";
}
cout<<endl;
cout<<arr[0]<<" ";
cout<<*arr<<" ";
cout<<endl;
//opposite of the pointer using the printing the value 
cout<<ptr<<" "<<*ptr<<" ";
    return 0;
}