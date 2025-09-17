#include <iostream>

using namespace std;

int main() {

    int input;
    cin>>input;
    if (20 > input) {
        cout<<"too slow";
    }else if (input > 80) {
        cout<<"too fast";
    }
    else
        cout<<"just right";


    return 0;
}