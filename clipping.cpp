#include<iostream>
using namespace std;
int main(){
    int xm,xM,ym,yM;
    int x,y;

    cout <<"Enter xm,xM,ym,yM:";
    cin >> xm >> xM >>  ym >>yM;

    cout <<"Enter the point x and y:";
    cin >> x >> y;

    int a=0,b=0,c=0,d=0;

    //TOP
    if(y>yM)
        a=1;
    //BOTTOM
    if(y<ym)
        b=1;
    //RIGHT
    if(x>xM)
        c=1;
    //LEFT
    if(x<xm)
        d=1;

    cout <<"Region code:";
    cout << a <<b << c << d << endl;

    if(a==1 && b==0 && c==0 && d==0)
        cout << "the point lies on top clipping region(outside the window)" << endl;
    else if(a==1 && b==0 && c==0 && d==1)
        cout << "the point lies on top-right clipping region(outside the window)" << endl;
    else if(a==1 && b==0 && c==1 && d==0)
        cout << "the point lies on top-left clipping region(outside the window)" << endl;
    else if(a==0 && b==1 && c==0 && d==0)
        cout << "the point lies on bottom clipping region(outside the window)" << endl;
    else if(a==0 && b==1 && c==1 && d==0)
        cout << "the point lies on buttom-left clipping region(outside the window)" << endl;
    else if(a==0 && b==1 && c==0 && d==1)
        cout << "the point lies on buttom-right clipping region(outside the window)" << endl;
    else if(a==0 && b==0 && c==0 && d==1)
        cout << "the point lies on right clipping region(outside the window)" << endl;
    else if(a==0 && b==0 && c==1 && d==0)
        cout << "the point lies on left clipping region(outside the window)" << endl;
    else
        cout << "the point lies inside the clipping window" << endl;

    return 0;
}