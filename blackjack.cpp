//blackjack sim

#include <iostream>
using namespace std;

void blackjack(int& balance, int bet){
    char yayornay = 'c';
    cout << "Balance: " << balance << endl;
    cout << "please place your bet: ";
    cin  >> bet;
    if (bet > balance || bet <= 0){
        do{
            cout << "balance not sufficient or invalid bet"<< endl;
            cout << "try again: ";
            cin >> bet;
        } while (bet > balance || bet < 0);
    
    }
    cout << "confirm bet? (y/n)" << endl;
    cin >> yayornay;
    balance = balance - bet;

    //confirm bet size
    //dealer deals card
    //you get your cards
    //have the choice to stand or hit
        //if they have an ace you can insure
        //if you have a pair of same, you can double
    //flip cards
    //if you win, add bet*2 back to balance
    //if you lose, subtract bet from balance
    //confirm if keep bet size
    //loop until user exits or balance < 0
}



int main(){

    int balance = 100;
    int bet = 0;

    cout << "Hello, welcome to blackjack!" << endl;

    do{
        blackjack(balance, bet);
    } while (balance > 0);

}