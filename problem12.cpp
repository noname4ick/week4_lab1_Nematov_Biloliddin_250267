#include "iostream"

using namespace std;

int main() {

    int n,n1,a = 0;
    cout<<"Enter a three digit integer: ";
    cin>>n;
    n1 = n;
    a = a*10 + n%10;
    n = n/10;
    a = a*10+n%10;
    n = n/10;
    a = a*10+n%10;
    if (n1 == a) {
        cout<<"This number is polindrome";
    }
    else
        cout<<"This number is not polindrome";


    return 0;
}