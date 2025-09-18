#include <iostream>

using namespace std;

int main() {

    int input;
    cin>>input;
    switch (input) {
    case 1:cout<<"3500"<<endl; break;
            case 2 ... 3:cout<<"5500"<<endl; break;
            case 3 ... 10:cout<<"8500"<<endl; break;
            case 11 ... 20 :cout<<"10500"<<endl; break;
            default:cout<<"The package cannot be shipped"<<endl; break;
    }


    return 0;
}