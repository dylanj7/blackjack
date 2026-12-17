//blackjack sim

#include <iostream>
#include <climits>
using namespace std;

void betting(double& balance, double& bet){
    char yayornay = 'c';
    int count = INT_MAX;
    const char delimiter = '\n' ;
    cout << "Balance: " << balance << endl;
    cout << "please place your bet: ";
    do { 
        cin  >> bet;
        while (bet > balance || bet <= 0){
            cin.clear();
            cin.ignore(count, delimiter);
            cout << "balance not sufficient or invalid bet"<< endl;
            cout << "try again: ";
            cin >> bet;
        }
            cout << "confirm bet? (y/n)" << endl;
            cin >> yayornay;
            if((yayornay=='n')){
                cout << "enter new bet: ";
                cin.clear();
                cin.ignore(count, delimiter);
            }
        } while (yayornay=='n');
    balance = balance - bet;
    cout << bet; 
    }
    
    
    //make a function for dealing
        //dealer deals card
        //function gives a random card from a &vector 
            //return type for card is pair<string, int>
            //when card is taken, that pair is removed from the deck
            //when deck has 0 elemnents it gets repopulated and randomized 
                //one untouched deck holds all values, deck in play gets values from this
                //when deck in play runs out set deck 2 = deck 1, shuffle, and your ready to go again
            
    //make function to play
    //this function would get cards 
    // you get your cards and see dealer card
    //dealer rules
        //The House must hit on a soft 17
        //The House must stand on a hard 17 or more
        // Winning insurance wagers will be paid at a rate of 2-1
    //have the choice to stand or hit
        //if dealer has an ace you can insure
        //if you have a pair of same, you can double or split
            //make both if conditions
    //flip cards
    //if you win, add bet*2 back to balance
     // if blackjack bet gets payed back 3/2
    //if you lose, do nothing to balance
    //confirm if keep bet size
    //loop until user exits or balance < 0




int main(){

    double balance = 100.00;
    double bet = 0.0;
    cout << "Hello, welcome to blackjack!" << endl;
    betting(balance, bet);

    

}