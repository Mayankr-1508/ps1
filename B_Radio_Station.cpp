#include<iostream>
#include<unordered_map>
using namespace std;
int main()
{
    int n,m;
    cin>>n>>m;
    unordered_map<string,string>mp;
    for(int i=0;i<n;i++)
    {
        string name;
        string ip;
        cin>>name>>ip;
        mp[ip]=name;
    }
    // cout<<"\n**********"<<endl;
    // for(auto it:mp)
    // {
    //     cout<<it.first<<" "<<it.second<<endl;
    // }
    // cout<<"**********"<<endl;
  
    for(int i=0;i<m;i++)
    {
        string name;
        string ip;
        cin>>name>>ip;
        string ipn=ip.substr(0,ip.size()-1);
        cout<<name<<" "<<ip<<" #"<<mp[ipn]<<endl;
    }   
    return 0;
}