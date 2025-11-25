#include<iostream>
using namespace std;
int partition(int arr[],int start,int end)
{
    int position=start;
    for(int i=start;i<=end;i++) // going till the end 
    {
        if(arr[i]<=arr[end])
        {
            swap(arr[i],arr[position]);
            position++;
        }
    }
    return position-1;

}
void quicksort(int arr[],int start,int end)
{
     if(start>=end)
     return;
    int pivot=partition(arr,start,end);
    quicksort(arr,start,pivot-1);
    quicksort(arr,pivot+1,end);
}
int main()
{


int arr[]={10,2,3,4,1,5,6,2,11,9};
int start=0;
int end=sizeof(arr) / sizeof(arr[0])-1;
quicksort(arr,start,end);
for(int i=start;i<end;i++)
{
    cout<<arr[i]<<" ";
}


    return 0;
}