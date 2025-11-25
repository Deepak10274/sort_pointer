#include<iostream>
using namespace std;
int main()
{

int arr[]={2,3,1,4,5,6};
for(int i=0;i<=4;i++)
{
    for(int j=5;j>=i;j--)   // here satisfying the both condition either we can put 0 or less than i
    // it is very important if we passing the value the i and j than we have to stblised the relation between i and j
    {
        if(arr[j]>arr[j-1])
        swap(arr[j],arr[j-1]);
    }
}
for(int i=0;i<6;i++)
{
    cout<<arr[i]<<" ";
}


    return 0;
}