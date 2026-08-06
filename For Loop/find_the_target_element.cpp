#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the size:";
    cin>>n;

    cout<<"enter the elements:";
    int arr[n];

    for(int i=0; i<n; i++)
    cin>>arr[i];

    int target;
    cout<<"enter the target element:";
    cin>>target;

    for(int i=0; i<n; i++)
    {
        if(arr[i]==target)
        {
            cout<<"find target";
        }
    }
    cout<<"not present target";



}