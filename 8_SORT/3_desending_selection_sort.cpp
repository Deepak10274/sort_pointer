#include<iostream>
using namespace std;
int main()
{

int arr[]={2,3,4,1,6,5};
// n==6;
// so it will be sorting after 5 round 
// so index start from the 0 1 2 3 4 == toatl count
// we need to store the minimum value also and after that we need to swap 
for(int i=0;i<5;i++)
{
    int index=i;
    for(int j=i+1;j<6;j++)
    {
        if(arr[j]>arr[index])  // just required one change we can change the value 
        {
            index=j;
        }
    }
    // out of the loop 
    swap(arr[i],arr[index]);
}
for(int i=0;i<6;i++)
{
    cout<<arr[i]<<" ";
}

    return 0;
}