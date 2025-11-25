#include<iostream>
using namespace std;
int main()
{
int arr[]={1,2,3,4,5};
for(int i=3;i>=0;i++)
{   
    // here j/,=i because i decreasing than the value of j also decreasing and no of swapping also 
    for(int j=0;j<=i;j++)
    {
        if(arr[j]>arr[j+1])
        swap(arr[j],arr[j+1]);
    }
}
for(int i=0;i<5;i++)
{
    cout<<arr[i]<<" ";
}

    return 0;
}
