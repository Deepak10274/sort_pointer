#include<iostream>
using namespace std;
int main()
{
    char arr[5]="1234";
    cout<<arr;
    cout<<endl;
    cout<<*arr;
    cout<<endl;
    char * ptr=arr;
    cout<<ptr;
    cout<<endl;
    cout<<&arr;
    cout<<endl;
    char arr1[5]="deep";
    char * ptr1=arr1;
    for(int i=0;i<5;i++)
    {
        cout<<&ptr1[i]<<" ";
    }
    cout<<endl;
    cout<<(void*)arr;
      cout<<endl;
     cout<<(void*)ptr;

    cout<<endl;
    //  // printingthe address of the all 
    //  for(int i=0;i<5;i++)
    //  {
    //     cout<<(void*)ptr[i]<<" ";
    //  }
    char arr3[4]="dee";
    cout<<&arr3;
    cout<<endl;
    char * ptr3=arr3;
    cout<<ptr3;
    cout<<endl;
    cout<<arr3;
    cout<<endl;
    cout<<(void*)arr3<<" ";
    cout<<(void*)ptr3<<" ";
    cout<<endl;
    cout<<static_cast<void*>(arr3);

}