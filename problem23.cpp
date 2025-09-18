#include <iostream>

using namespace std;

int main() {

    int rank = rand() % 13 + 1;
    int suit = rand() % 4;
    switch (rank) {
        case  1: cout<<"Ace"; break;
        case  2: cout<<"Two"; break;
        case  3: cout<<"Three"; break;
        case  4: cout<<"Four"; break;
        case  5: cout<<"Five"; break;
        case  6: cout<<"Six"; break;
        case  7: cout<<"Seven"; break;
        case  8: cout<<"Eight"; break;
        case  9: cout<<"Nine"; break;
        case 10: cout<<"Ten"; break;
        case 11: cout<<"Jack"; break;
        case 12: cout<<"Queen"; break;
        case 13: cout<<"King"; break;
    }
    switch (suit) {
        case  0: cout<<" of Clubs"<<endl; break;
        case  1: cout<<" of Diamonds"<<endl; break;
        case  2: cout<<" of Hearts"<<endl; break;
        case  3: cout<<" of Spades"<<endl; break;


    }


    return 0;
}