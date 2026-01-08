#include<iostream>
using namespace std;
int main()
{
    string s;
    cin>>s;
    for(int i=0;i<s.size()-1;)
    {
        if(s[i]==s[i+1])
        {
            s.erase(i,2);
            if(i-1==-1)
            i=0;
            else
            i=i-1;

        }
        else
        {
            i=i+1;
        }
    }
    cout<<s<<endl;
    return 0;
}