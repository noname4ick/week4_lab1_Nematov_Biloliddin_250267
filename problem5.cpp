
#include "iostream"

using namespace std;

int main() {

    int v1;
    cin >> v1;
    if (v1 % 4 == 0 ) {
        if ( v1 % 100 == 0 && v1 % 400 != 0)
            cout<<v1<<" is not a leap year "<<endl;
        else
            cout<<v1<<" is a leap year";
    }
    return 0;
}