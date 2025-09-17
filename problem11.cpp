#include <iostream>

using namespace std;

int main() {

    double w1,p1,w2,p2;
    cout<<"Enter the weight and price for first package";
    cin>>w1>>p1;
    cout<<"Enter the weight and price for second package";
    cin>>w2>>p2;
    if (p1 / w1 > p2 / w2)
        cout<<"Package 1 has better price";
    else if (p1 / w1 < p2 / w2)
        cout<<"Package 2 has better price";
    else if (p1 / w1 == p2 / w2)
        cout<<"Both packages have same price";

    return 0;
}