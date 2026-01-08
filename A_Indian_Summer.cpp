#include<iostream>
#include<unordered_map>
using namespace std;
int main()
{
    int n;
    cin>>n;
    cin.ignore();
    unordered_map<string,int>mp;
    int c=0;
    for(int i=0;i<n;i++)
    {
        string s;
        getline(cin,s);
        if(mp[s]==0)
        {
            c++;
        }
        mp[s]++;
    }
    cout<<c<<endl;
    return 0;
}