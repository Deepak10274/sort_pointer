#include<iostream>
#include<vector>
using namespace std;
void print(vector<int>&a){
    for(int i=0;i<a.size();i++)
    {
        a[i]=30;
    }
}
void dob(int arr[]){
    for(int i=0;i<6;i++)
    {
        arr[i]=2*arr[i];
    }
}

// now using as a pointer 
void point(int * arr4)
{
     for(int i=0;i<6;i++)
    {
        arr4[i]=2*arr4[i];
    }
}
int main()
{


vector<int>arr(5,0);
print(arr);
for(int i=0;i<arr.size();i++)
{
    cout<<arr[i]<<" ";
}
int arr2[6]={1,2,3,4,5,6};
cout<<endl;
dob(arr2);
for(int i=0;i<6;i++)
{
    cout<<arr2[i]<<" ";
}
cout<<endl;
int arr4[6]={1,3,4,6,69,7};
point(arr4);  // it is taking the address of the first one 
for(int i=0;i<6;i++)
{
    cout<<arr4[i]<<" ";
}

    return 0;
}