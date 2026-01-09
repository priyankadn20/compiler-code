#include<iostream>
using namespace std;
int main(){
    int x,y,h,k,r;
    cin>>x>>y;
    cin>>h>>k;
    cin>>r;

    int d = (x-h)*(x-h) + (y-k)*(y-k);

    if(d<r*r)
        cout<<"the point lies on inside the circle";
    else if(d==r*r)
        cout<<"the point lies on the circle";
    else
        cout<<"the point lies outside the circle";
    return 0;
}