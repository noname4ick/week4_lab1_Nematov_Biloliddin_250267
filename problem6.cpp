#include "iostream"
#include <cmath>
using namespace std;

int main() {


    double a,b,c,temp1,temp2;
    cin>>a>>b>>c;
    temp1 = b*b - 4*a*c;
    temp2 = sqrt(temp1);
    if (temp1 > 0) {
        cout<<"x1 = "<<(-b + temp2)/(2*a)<<"x2 = "<<(-b - temp2)/(2*a);
    }
    else if (temp1 == 0) {
        cout<<"x1 = x2 = "<<(-b + temp2)/(2*a);
    }
    else
        cout<<"This equation has no solution";
    return 0;
}