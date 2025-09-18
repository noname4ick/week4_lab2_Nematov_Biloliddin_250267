#include <iostream>

using namespace std;

int main() {

    string input;
    cout<<"Choose betweem even or odd: ";
    cin>>input;
    int number = rand();
    cout<<number<<endl;
    if (number % 2 == 0 && input == "even") {
        cout<<"You win"<<endl;
    }else if (number % 2 == 1 && input == "odd") {
        cout<<"You win"<<endl;
    }
    else {
        cout<<"You lose"<<endl;
    }


    return 0;
}