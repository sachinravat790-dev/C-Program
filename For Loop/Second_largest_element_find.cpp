#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the size:";
    cin>>n;
    int arr[n];
    
    int largest=arr[0];
    int secondlargest=INT_MIN;

    cout<<"enter the elements:";

    for(int i=0; i<n; i++)
    cin>>arr[i];

    for(int i=0; i<n; i++)
    {
        if(arr[i]>largest)
        {
            secondlargest=largest;
            largest=arr[i];
        }
        else if(arr[i]>secondlargest){
        secondlargest=arr[i];
        }
    }
    cout<<secondlargest;
    
}