#include <iostream>
using namespace std;

int main()

{
    int n;
    cout<<"number of elements?";
    cin>>n;
    int arr[n];
    cout<<"elements?";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int interval=(arr[0]+arr[n-1])/n;
    for(int i=0;i<n-1;i++)
    {
       if(arr[i+1]-arr[i]!=interval)
       {
            cout<<"missing number: "<<(arr[i]+arr[i+1])/2;
            exit(0);
       }
    }
    cout<<"not missing";
}