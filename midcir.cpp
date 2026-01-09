#include<iostream>
using namespace std;
int main()
{

    int x=0,y,r,d;
    cin>>r;
    y=r;
    d=1-r;
    for(int i=0;x<y+1;i++)
    {
        cout<<"("<<x<<","<<y<<")";
        cout<<"("<<-x<<","<<y<<")";
        cout<<"("<<x<<","<<-y<<")";
        cout<<"("<<-x<<","<<-y<<")";
        cout<<"("<<y<<","<<x<<")";
        cout<<"("<<-y<<","<<x<<")";
        cout<<"("<<y<<","<<-x<<")";
        cout<<"("<<-y<<","<<-x<<")"<<endl;
        x++;
        if(d<0)
        {
            d=d+2*x+1;
        }
        else
        {
            y--;
            d=d+2*(x-y)+1;
        }
    }
}
