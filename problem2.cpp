
#include "iostream"

using namespace std;

int main() {

    int value;
    cin >> value;
    if (value < 0 && value % 2 == 0)
        cout<<"Negative and even"<<endl;
    else if (value < 0 && value % 2 != 0)
        cout<<"Negative and odd"<<endl;
    else if (value % 2 == 0 && value >= 0)
        cout<<"Positive and even"<<endl;
    else
        cout<<"Positive and odd"<<endl;

    return 0;
}