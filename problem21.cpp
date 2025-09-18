#include <iostream>
using namespace std;
int main() {

    int input;
    cin>>input;
    switch (input) {
        case  1: cout<<"In January there is:\n"
                       "Motherland defenders day, 14 January"<<endl; break;
        case  3: cout<<"In March there is:\n "
                       "-Inernational Women's Day, 8 March\n"
                       "- Navruz, 21 March "<<endl; break;
        case  5: cout<<"In May ther is: \n"
                       "-Day of Memory and honor, 9 May "<<endl; break;
        case  9: cout<<"In September there is:\n"
                       "Independance day, 1 September"<<endl; break;
        case  10: cout<<"In October there is:\n"
                       "-Teachers Day, 1 October"<<endl; break;
        case  11: cout<<"In December there is:\n"
                        "Constitution day, 8 December"<<endl; break;
        default: cout<<"In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change "<<endl;
    }

    return 0;
}