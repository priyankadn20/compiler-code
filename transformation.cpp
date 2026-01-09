#include<iostream>
using namespace std;
struct point{
    float x,y;
};
point translate(point p,float tx,float ty){
    p.x+=tx;
    p.y+=ty;
    return p;
}
point scale(point p,float sx,float sy){
    p.x*=sx;
    p.y*=sy;
    return p;
}

point rotate90(point p){
    point r;
    r.x = -p.y;
    r.y = p.x;
    return r;
}
point shear(point p ,float shx, float shy){
    point s;
    s.x = p.x+shx*p.y;
    s.y = p.y+shy*p.x;
    return s;
}
void print(point p){
    cout<<"("<<p.x<<","<<p.y<<")"<<endl;
}
int main(){
    point P, Q, R, S;
    float tx,ty,sx,sy,shx,shy;

    cout<<"Enyer p(x,y): ";
    cin >> P.x >> P.y;
    cout<<"Enyer Q(x,y): ";
    cin >> Q.x >> Q.y;
    cout<<"Enyer R(x,y): ";
    cin >> R.x >> R.y;
    cout<<"Enyer S(x,y): ";
    cin >> S.x >> S.y;

    cout<<"Enter Translation (tx,ty): ";
    cin >> tx >> ty;
    cout<<"Enter Scalling(sx,sy): ";
    cin >> sx >> sy;
    cout<<"Enter Shearing(shx,shy): ";
    cin >> shx >> shy;

    cout<<"/ntranslation/n:";
    print(translate(P,tx,ty));
    print(translate(Q,tx,ty));
    print(translate(R,tx,ty));
    print(translate(S,tx,ty));

    cout<<"/nscalling/n:";
    print(scale(P,sx,sy));  
    print(scale(Q,sx,sy));
    print(scale(R,sx,sy));
    print(scale(S,sx,sy));

    cout<<"/nrotation/n:";
    print(rotate90(P));
    print(rotate90(Q)); 
    print(rotate90(R));
    print(rotate90(S));

    cout<<"/nshearing/n:";
    print(shear(P,shx,shy));
    print(shear(Q,shx,shy));
    print(shear(R,shx,shy));
    print(shear(S,shx,shy));

    cout<<"/ncomposite transformation/n:scale followed by translation/n";
    print(translate(scale(P,sx,sy),tx,ty));
    print(translate(scale(Q,sx,sy),tx,ty));
    print(translate(scale(R,sx,sy),tx,ty));
    print(translate(scale(S,sx,sy),tx,ty));

    cout<<"/ncomposite transformation/n:rotated followed by sheareing/n";
    print(shear(rotate90(P),shx,shy));
    print(shear(rotate90(Q),shx,shy));
    print(shear(rotate90(R),shx,shy));
    print(shear(rotate90(S),shx,shy));

    

}