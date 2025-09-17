#include <iostream>

using namespace std;

int main() {

    int x,y,distance;
    cin>>x>>y;
    distance=sqrt(x*x+y*y);
    if (distance<=10)
        cout<<"Point("<<x<<","<<y<<") is in the circle";
    else
        cout<<"Point("<<x<<","<<y<<") s not in the circle";
    return 0;
}