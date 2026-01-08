#include<iostream>
#include<unordered_map>
using namespace std;
int main()
{
    int n;
    cin>>n;
    unordered_map<string,int>mp;
    for(int i=0;i<n;i++)
    {
        string s;
        cin>>s;
        if(mp[s]==0)
        cout<<"NO"<<endl;
        else
        cout<<"YES"<<endl;
        mp[s]++;
    }
    return 0;
}