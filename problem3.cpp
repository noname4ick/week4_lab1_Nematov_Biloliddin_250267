
#include "iostream"

using namespace std;

int main() {

    int v1,v2,v3;
    cin >> v1>>v2>>v3;
    if (v1 > v2 && v1 > v3) {
        cout<<v1<<" is the largest";
    }
    else if (v2 > v1 && v2 > v3) {
        cout<<v2<<" is the largest";
    }
    else
        cout<<v3<<" is the largest";


    return 0;
}