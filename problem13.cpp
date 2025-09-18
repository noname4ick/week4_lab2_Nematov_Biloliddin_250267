#include <iostream>

using namespace std;

int main() {


    char input;
    cin>>input;
    switch (input) {
        case 'g': cout<<"Go!"<<endl;break;
        case 'y': cout<<"Get ready!"<<endl; break;
        case 'r': cout<<"Stop"<<endl; break;
            default: cout<<"Wrong input!"<<endl;
    }

    return 0;
}