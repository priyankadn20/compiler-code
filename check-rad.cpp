#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number of radii: ";
    cin>>n;
    float r,rmax,rmin;
    cout<<"Enter radius check: ";
    cin>>r;
    rmax=rmin=r;

    for(int i =0;i<=n;i++){
        cout<<"Enter radius :";
        cin>>r;
        if(r>rmax)
            rmax=r;
        if(r<rmin)
            rmin=r;
    }
    cout<<"\nLargest Radius = "<<rmax;
    cout<<"\nSmallest Radius = "<<rmin;
    return 0;
}