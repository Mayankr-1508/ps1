#include<iostream>
#include<deque>
using namespace std;

void reverse(deque<int>&dq)
{
    if(dq.size()==1||dq.size()==0)
    return ;

    int front=dq.front();
    dq.pop_front();
    reverse(dq);
    dq.push_back(front);

}
int main()
{
    int t;
    cin>>t;
    string s;
    deque<int>dq;
    while(t--)
    {
        cin>>s;

        if(s=="back")
        {
              if(dq.empty())
              cout<<"No job for Ada?"<<endl;
              else
              {
                cout<<dq.back()<<endl;
                dq.pop_back();
              }
        }
        else if(s=="front")
        {
              if(dq.empty())
              cout<<"No job for Ada?"<<endl;
              else
              {
                cout<<dq.front()<<endl;
                dq.pop_front();
              }
        }
        else if(s=="reverse")
        {
             reverse(dq);
        }
        else if(s=="push_back")
        {
            int n;
            cin>>n;
            dq.push_back(n);
        }
        else
        {
            int n;
            cin>>n;
            dq.push_front(n);
        }
    }
    return 0;
}