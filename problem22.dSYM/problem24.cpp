#include <iostream>

using namespace std;

int main() {

    int number1 = rand()  %  100;
    cout<<"Enter your two-digit guess";
    int guess;
    cin>>guess;
    if (guess == number1) {
        cout<<"100% accuracy you found it"<<endl;
    }
    else if (guess % 10 == number1 % 10 || guess / 10 == number1 % 10 || guess / 10 == number1 / 10) {
        cout<<"50 % accuracy"<<endl;
    }
    else {
        cout<<"0% accuracy"<<endl;
    }

    return 0;
}