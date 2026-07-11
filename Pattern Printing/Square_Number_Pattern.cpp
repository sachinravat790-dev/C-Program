#include<iostream>
using namespace std;
int main(){
    int n;
    // take input from users
    cout<<"enter the element:";
    cin>>n;

        // row
        for(int i=1; i<=n; i++)
            {
                //column
                for(int j=1; j<=n; j++)
                {
                    cout<<j*j<<" ";
                }
                cout<<endl;
            }
    

}