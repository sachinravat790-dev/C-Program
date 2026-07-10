#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the numbers:";
    cin>>n;
    //row
    for(int i=1; i<=n; i++)
    {
       //column
        for(int j=1; j<=n; j++)
        {
        cout<<"*"<<" ";
        }
        cout<<endl;
    }
    
}