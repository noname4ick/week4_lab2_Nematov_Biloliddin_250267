#include <iostream>

using namespace std;

int main() {

    int input;
    cin>>input;
    if (0 < input && input <= 1) {
        cout<<"3500"<<endl;
    }else if (1 < input && input <= 3) {
        cout<<"5500"<<endl;
    }
    else if (3 < input && input <= 10) {
        cout<<"8500"<<endl;
    }
    else if (10 < input && input <= 20) {
        cout<<"10500"<<endl;
    }
    else {
        cout<<"The package can't be shipped"<<endl;
    }


    return 0;
}