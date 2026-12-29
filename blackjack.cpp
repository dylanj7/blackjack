//blackjack sim

#include <iostream>
#include <climits>
#include <utility>
#include <string>
#include <vector>
#include <random>
#include <algorithm>
#include <stack>
using namespace std;

void betting(double& balance, double& bet){
    char yayornay = 'c';
    int count = INT_MAX;
    const char delimiter = '\n' ;
    cout << "Balance: " << balance << endl;
    cout << "please place your bet: ";
    do { 
        cin  >> bet;
        while (cin.fail() || bet > balance || bet <= 0){
            cin.clear();
            cin.ignore(count, delimiter);
            cout << "balance not sufficient or invalid bet"<< endl;
            cout << "try again: ";
            cin >> bet;
        }
            cout << "confirm bet? (y/n)" << endl;
            cin >> yayornay;
            if(yayornay=='n' || yayornay== 'N'){
                cout << "enter new bet: ";
                cin.clear();
                cin.ignore(count, delimiter);
            }
        } while (yayornay=='n' || yayornay== 'N');
    balance = balance - bet;
    }
    
    vector<pair<string,int> > createDeck(){
        vector<pair<string,int>> originalDeck;
        originalDeck.reserve(52);
        const vector <string> suits = {"Hearts", "Diamonds", "Clubs", "Spades"};

        for(const auto& suit: suits){
            for(int value = 1; value < 14; value++){
                originalDeck.emplace_back(suit, value);
            }
        }
        return originalDeck;
    }
    
    void dealing(const vector<pair<string,int>>& ogDeck, double& balance){ //function for dealing
        vector<pair<string,int>> playDeck = ogDeck;
        random_device rd;
        mt19937 g(rd());
        shuffle(playDeck.begin(), playDeck.end(), g);
        string yayornay;
        do{
            if( playDeck.size() < 20){
                playDeck = ogDeck;
                shuffle(playDeck.begin(), playDeck.end(),g);
            }
            vector<pair<string,int>> dealersHand;
            vector <pair<string,int>> playersHand;
            dealersHand.push_back(playDeck.back());
            playDeck.pop_back();
            dealersHand.push_back(playDeck.back());
            playDeck.pop_back();
            cout << "dealers hand: " << dealersHand[0].second << " of " << dealersHand[0].first << " and hidden card." << endl;
            
            
            playersHand.push_back(playDeck.back());
            playDeck.pop_back();
            playersHand.push_back(playDeck.back());
            playDeck.pop_back();
            cout << "your hand: " << playersHand[0].second << " of " << playersHand[0].first << " and " << playersHand[1].second << " of " << playersHand[1].first << endl;
            

            
            

            



        } while(yayornay == "yes");
    }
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
    const vector<pair<string,int>> ogDeck = createDeck();
    double balance = 100.00;
    double bet = 0.0;
    cout << "Hello, welcome to blackjack!" << endl;
    betting(balance, bet);
    dealing(ogDeck, balance);

    

}