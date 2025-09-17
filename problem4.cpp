
#include "iostream"

using namespace std;

int main() {

    int v1,v2;
    cin >> v1>>v2;
    if (v1 % v2 == 0)
        cout<<v1<<" is divisible by "<<v2<<endl;
    else
        cout<<v1<<" is not divisible by "<<v2<<endl;

    return 0;
}