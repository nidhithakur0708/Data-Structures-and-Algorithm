/*
Search Insert position 
->In a sorted array you need to find where you will insert that target
->If you find arr[index]>=x then you can insert you position there
->That means you need to find the lower bound -thats all ,heheheheeheheh
*/
#include <bits/stdc++.h>
using namespace std;

int search_insert_position(vector<int>&arr,int n,int x){
    int low=0;
    int high=n;
    int ans=n;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]>=x){
            ans=mid;
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return ans;
}

int main()
{
    int n;
    cout<<"Enter n:"<<endl;
    cin>>n;
    vector<int>arr(n,0);
    cout<<"Enter the array:"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int x;
    cout<<"Enter the x you want to insert"<<endl;
    cin>>x;
    cout<<"Insert element in index:"<<search_insert_position(arr,n,x);

    return 0;
}
