#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;
int main()
{
    int n;
    cin>>n;
    unordered_map<int,int>cnt;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        cnt[x]++;
    }
    int c=0;
    for(auto it:cnt)
    {
        int num=it.first;
        int freq=it.second;
        if(num>freq)
        c=c+freq;
        else if(num<freq)
        c=c+(freq-num);
    }

   cout<<c<<endl;
    return 0;
}