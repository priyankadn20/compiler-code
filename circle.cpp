#include <iostream>
using namespace std;
int main()
{
    int x,y,r,d;
    x=0;
    y=0;
    cin>>r;
    y=r;
    d=3-2*r;



    for(int i=0;x<=y+1;i++)
    {
        cout<<"("<<x<<","<<y<<")";
        cout<<"("<<-x<<","<<y<<")";
        cout<<"("<<x<<","<<-y<<")";
        cout<<"("<<-x<<","<<-y<<")";
        cout<<"("<<y<<","<<x<<")";
        cout<<"("<<-y<<","<<x<<")";
        cout<<"("<<y<<","<<-x<<")";
        cout<<"("<<-y<<","<<-x<<")"<<endl;

        if(d<0)
        {
            d=d+4*x+6;
        }
        else{
            y--;
            d=d+4*(x-y)+10;
        }
        x++;


    }


}
