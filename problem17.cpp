#include <iostream>

using namespace std;

int main() {

    int input;
    cin>>input;
    switch (input) {
        case  0: cout<<"It is zero"<<endl; break;
        case  -10000000000 ... -1: cout<<"Negative"<<endl; break;
        case 0 ... 1000000000: cout<<"Positive"<<endl; break;
    }

    return 0;
}