#include <iostream>

using namespace std;

int main() {


    int result,today,passedDays;
    cout<<"Enter today's day:";
    cin>>today;
    cout<<"Enter the number of days elapsed since today:";
    cin>>passedDays;
    switch (today) {
        case 1: cout<<"Today is Monday";break;
        case 2: cout<<"Today is Tuesday"; break;
        case 3: cout<<"Today is Wednesday"; break;
        case 4: cout<<"Today is Thursday"; break;
        case 5: cout<<"Today is Friday"; break;
        case 6: cout<<"Today is Saturday"; break;
        case 0: cout<<"Today is Sunday"; break;
            default: cout<<"There is no such weekday"<<endl;
    }
    result = (today + passedDays) % 7;
    switch (result) {
        case 1: cout<<" and the future day is Monday";break;
        case 2: cout<<" and the future day is  Tuesday"; break;
        case 3: cout<<" and the future day is  Wednesday"; break;
        case 4: cout<<" and the future day is Thursday"; break;
        case 5: cout<<" and the future day is  Friday"; break;
        case 6: cout<<" and the future day is  Saturday"; break;
        case 0: cout<<" and the future day is  Sunday"; break;
    }

    return 0;
}