#include <iostream>

using namespace std;

int main() {

    char input;
    cin>>input;
    switch (input) {
        case 'u': cout<<"Uzbek"<<endl; break;
        case 'e': cout<<"English"<<endl; break;
        case 'r': cout<<"Russian"<<endl; break;
        case 'g': cout<<"German"<<endl; break;
    }

    return 0;
}