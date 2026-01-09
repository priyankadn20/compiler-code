#include<iostream>
using namespace std;
int main(){
    int x,y,r,d;
    x=0;
    y=0;
    cout<<"Enter the radius:";
    cin>>r;
    y=r;
    d = 3 - 2*r;

    while(x<= y){
        cout<<"("<<x<<","<<y<<")";
        cout<<"("<<-x<<","<<y<<")";
        cout<<"("<<x<<","<<-y<<")";
        cout<<"("<<-x<<","<<-y<<")";
        cout<<"("<<y<<","<<x<<")";
        cout<<"("<<-y<<","<<x<<")";
        cout<<"("<<y<<","<<-x<<")";
        cout<<"("<<-y<<","<<-x<<")";

        if(d<0){
            d = d+4*x+6;
        }else{
            y--;
            d = d+4*(x-y)+10;
        }
        x++;
    }

}