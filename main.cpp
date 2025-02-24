#include "deck.h"
#include "game.h"
#include <iostream>

int main() {
    // input validation and asking if you want to play the game
    string want;
    cout << "Hello, would you like to play blackjack? Enter y for yes and n for no: ";
    while(want != "y" && want != "n"){
        cin >> want;
        if(want == "y") {
            cout << "Great! Let's get started." << endl;
        }
        else if(want == "n") {
            cout << "Ok. Bye.";
            return 0;
        }
        else {
            cout << "Invalid input. Enter y for yes and n for no: ";
        }
    }

    // input validation getting the amount of decks that the cards will be selected from
    // having more decks helps prevent card counting and increases randomness
    // casinos traditionally use 6 or 8 decks for blackjack
    string decks;
    int decky = 0;
    cout << "First, how many decks do you want the cards to be selected from? Enter an integer between 1 and 10: ";
    while(!(decky >= 1 && decky <= 10)) {
        cin >> decks;
        int temp = 1;
        // input validation to find an integer looks really gross
        for(char i : decks) {
            if(!((i == '0') || (i == '1') || (i == '2') || (i == '3') || (i == '4') || (i == '5') || (i == '6') || (i == '7') || (i == '8') || (i == '9'))) {
                temp = 0;
            }
        }
        if(temp == 1) {
            decky = stoi(decks);
        }
        if(decky >= 1 && decky <= 10) {
            cout << "Alright. Just one more question." << endl;
        }
        else {
            cout << "Invalid input. Enter an integer between 1 and 10: ";
            cin.clear();
        }
    }

    // input validation asking how many hands the player would like to play
    string hands;
    int handy = 0;
    cout << "How many hands would you like to play concurrently? Enter and integer between 1 and 5: ";
    while(!(handy >= 1 && handy <= 5)) {
        cin >> hands;
        int temp = 1;
        // input validation to find an integer looks really gross
        for(char i : hands) {
            if(!((i == '1') || (i == '2') || (i == '3') || (i == '4') || (i == '5'))) {
                temp = 0;
            }
        }
        if(temp == 1) {
            handy = stoi(hands);
        }
        if(handy >= 1 && handy <= 5) {
            cout << "Perfect. Now let's actually play.\n" << endl;
        }
        else {
            cout << "Invalid input. Enter an integer between 1 and 5: ";
            cin.clear();
        }
    }

    // initializing deck, game, and trackers for while loops
    // also shuffling deck for randomness
    deck gameDeck = deck(decky);
    game play = game(gameDeck, handy);
    play.shuffle();
    string again;
    int playing = 0;
    int bust = 0;
    int end = 0;
    string hit;

    // while loop for the continuous game that will repeat as long as the user wants to play
    while (playing == 0) {
        play.addPlayer1Card();
        play.addPlayer1Card();
        play.addPlayer2Card();
        play.addPlayer2Card();
        play.addPlayer3Card();
        play.addPlayer3Card();
        play.addPlayer4Card();
        play.addPlayer4Card();
        play.addPlayer5Card();
        play.addPlayer5Card();
        play.addDealerCard();
        play.addDealerCard();

        // dependent on selected number of hands
        for(int i = 1; i <= handy; i++){
            // printing out player's starting hand
            switch(i){
                case 1:
                    cout << "Your Hand 1: " << endl;
                    cout << play.getPlayer1Hand()[0].toString() << endl;
                    cout << play.getPlayer1Hand()[1].toString() << endl;
                    cout << "Your score is " << play.getPlayer1Score() << "\n" << endl;
                break;
                case 2:
                    cout << "Your Hand 2: " << endl;
                    cout << play.getPlayer2Hand()[0].toString() << endl;
                    cout << play.getPlayer2Hand()[1].toString() << endl;
                    cout << "Your score is " << play.getPlayer2Score() << "\n" << endl;
                break;
                case 3:
                    cout << "Your Hand 3: " << endl;
                    cout << play.getPlayer3Hand()[0].toString() << endl;
                    cout << play.getPlayer3Hand()[1].toString() << endl;
                    cout << "Your score is " << play.getPlayer3Score() << "\n" << endl;
                break;
                case 4:
                    cout << "Your Hand 4: " << endl;
                    cout << play.getPlayer4Hand()[0].toString() << endl;
                    cout << play.getPlayer4Hand()[1].toString() << endl;
                    cout << "Your score is " << play.getPlayer4Score() << "\n" << endl;
                break;
                default:
                    cout << "Your Hand 5: " << endl;
                    cout << play.getPlayer5Hand()[0].toString() << endl;
                    cout << play.getPlayer5Hand()[1].toString() << endl;
                    cout << "Your score is " << play.getPlayer5Score() << "\n" << endl;
                break;
            }
        }

        // printing out dealer's starting hand with second card hidden, as is customary in blackjack
        cout << "Dealer's Hand" << endl;
        cout << play.getDealerHand()[0].toString() << endl;
        cout << "HIDDEN" << endl;
        cout << "The dealer's score is at least " << play.getDealerHand()[0].getValue() << "\n" << endl;

        // for loop that asks the player's decision for each hand
        for(int i = 1; i <= handy; i++){
            switch (i) {
                case 1:
                    cout << "Would you like to hit or stand on hand 1? ";
                while(hit != "s" && bust == 0 && end == 0){
                    cout << "Enter h for hit and s for stand: ";
                    cin >> hit;
                    if(hit == "h") {
                        cout << "You hit!\n" << endl;
                        play.addPlayer1Card();
                        cout << "Your Hand: " << endl;
                        for(card i : play.getPlayer1Hand()) {
                            cout << i.toString() << endl;
                        }
                        cout << "Your score is " << play.getPlayer1Score() << "\n" << endl;
                    }
                    else if(hit == "s") {
                        end = 1;
                        cout << "You stood!\n" << endl;
                    }
                    else {
                        cout << "Invalid input. ";
                    }
                    if(play.getPlayer1Score() > 21) {
                        bust = 1;
                        cout << "You busted! You lose!\n" << endl;
                    }
                }
                break;
                case 2:
                    cout << "Would you like to hit or stand on hand 2? ";
                while(hit != "s" && bust == 0 && end == 0){
                    cout << "Enter h for hit and s for stand: ";
                    cin >> hit;
                    if(hit == "h") {
                        cout << "You hit!\n" << endl;
                        play.addPlayer2Card();
                        cout << "Your Hand: " << endl;
                        for(card i : play.getPlayer2Hand()) {
                            cout << i.toString() << endl;
                        }
                        cout << "Your score is " << play.getPlayer2Score() << "\n" << endl;
                    }
                    else if(hit == "s") {
                        end = 1;
                        cout << "You stood!\n" << endl;
                    }
                    else {
                        cout << "Invalid input. ";
                    }
                    if(play.getPlayer2Score() > 21) {
                        bust = 1;
                        cout << "You busted! You lose!\n" << endl;
                    }
                }
                break;
                case 3:
                    cout << "Would you like to hit or stand on hand 3? ";
                while(hit != "s" && bust == 0 && end == 0) {
                    cout << "Enter h for hit and s for stand: ";
                    cin >> hit;
                    if(hit == "h") {
                        cout << "You hit!\n" << endl;
                        play.addPlayer3Card();
                        cout << "Your Hand: " << endl;
                        for(card i : play.getPlayer3Hand()) {
                            cout << i.toString() << endl;
                        }
                        cout << "Your score is " << play.getPlayer3Score() << "\n" << endl;
                    }
                    else if(hit == "s") {
                        end = 1;
                        cout << "You stood!\n" << endl;
                    }
                    else {
                        cout << "Invalid input. ";
                    }
                    if(play.getPlayer3Score() > 21) {
                        bust = 1;
                        cout << "You busted! You lose!\n" << endl;
                    }
                }
                break;
                case 4:
                    cout << "Would you like to hit or stand on hand 4? ";
                while(hit != "s" && bust == 0 && end == 0) {
                    cout << "Enter h for hit and s for stand: ";
                    cin >> hit;
                    if(hit == "h") {
                        cout << "You hit!\n" << endl;
                        play.addPlayer4Card();
                        cout << "Your Hand: " << endl;
                        for(card i : play.getPlayer4Hand()) {
                            cout << i.toString() << endl;
                        }
                        cout << "Your score is " << play.getPlayer4Score() << "\n" << endl;
                    }
                    else if(hit == "s") {
                        end = 1;
                        cout << "You stood!\n" << endl;
                    }
                    else {
                        cout << "Invalid input. ";
                    }
                    if(play.getPlayer4Score() > 21) {
                        bust = 1;
                        cout << "You busted! You lose!\n" << endl;
                    }
                }
                break;
                default:
                    cout << "Would you like to hit or stand on hand 5? ";
                while(hit != "s" && bust == 0 && end == 0) {
                    cout << "Enter h for hit and s for stand: ";
                    cin >> hit;
                    if(hit == "h") {
                        cout << "You hit!\n" << endl;
                        play.addPlayer5Card();
                        cout << "Your Hand: " << endl;
                        for(card i : play.getPlayer5Hand()) {
                            cout << i.toString() << endl;
                        }
                        cout << "Your score is " << play.getPlayer5Score() << "\n" << endl;
                    }
                    else if(hit == "s") {
                        end = 1;
                        cout << "You stood!\n" << endl;
                    }
                    else {
                        cout << "Invalid input. ";
                    }
                    if(play.getPlayer5Score() > 21) {
                        bust = 1;
                        cout << "You busted! You lose!\n" << endl;
                    }
                }
                break;
            }
            bust = 0;
            end = 0;
            hit = "";
        }

        // printing out dealer's unhidden hand once player stands or busts
        cout << "Dealer's Hand: " << endl;
        cout << play.getDealerHand()[0].toString() << endl;
        cout << play.getDealerHand()[1].toString() << endl;
        cout << "The dealer's score is " << play.getDealerScore() << "\n" << endl;

        // adds cards to dealer's hand until they have a score greater than or equal to 17, as is customary in blackjack
        // only runs if the player didn't bust
        while(play.getDealerScore() < 17 && bust == 0) {
            play.addDealerCard();
            cout << "Dealer's Hand:" << endl;
            // this for loop prints out the dealer's cards after each new card is added
            for(card car : play.getDealerHand()) {
                cout << car.toString() << endl;
            }
            cout << "The dealer's score is " << play.getDealerScore() << "\n" << endl;
        }

        // if the dealer busts, this will tell the player that they won
        if(play.getDealerScore() > 21) {
            cout << "The dealer busted. You win every hand that didn't bust!\n" << endl;
        }

        // if neither player busts, this will print whether the player won, lost, or tied each hand
        for(int j = 1; j <= handy; j++){
            switch (j) {
                case 1:
                    if(play.getDealerScore() <= 21 && play.getPlayer1Score() <= 21) {
                        if(play.getDealerScore() > play.getPlayer1Score()) {
                            cout << "The dealer had a higher score than you. You lose hand 1!\n" << endl;
                        }
                        else if(play.getDealerScore() < play.getPlayer1Score()) {
                            cout << "You had a higher score than the dealer. You win hand 1!\n" << endl;
                        }
                        else {
                            cout << "You and the dealer had the same score. Hand 1 is a push!\n" << endl;
                        }
                    }
                break;
                case 2:
                    if(play.getDealerScore() <= 21 && play.getPlayer2Score() <= 21) {
                        if(play.getDealerScore() > play.getPlayer2Score()) {
                            cout << "The dealer had a higher score than you. You lose hand 2!\n" << endl;
                        }
                        else if(play.getDealerScore() < play.getPlayer2Score()) {
                            cout << "You had a higher score than the dealer. You win hand 2!\n" << endl;
                        }
                        else {
                            cout << "You and the dealer had the same score. Hand 2 is a push!\n" << endl;
                        }
                    }
                break;
                case 3:
                    if(play.getDealerScore() <= 21 && play.getPlayer3Score() <= 21) {
                        if(play.getDealerScore() > play.getPlayer3Score()) {
                            cout << "The dealer had a higher score than you. You lose hand 3!\n" << endl;
                        }
                        else if(play.getDealerScore() < play.getPlayer3Score()) {
                            cout << "You had a higher score than the dealer. You win hand 3!\n" << endl;
                        }
                        else {
                            cout << "You and the dealer had the same score. Hand 3 is a push!\n" << endl;
                        }
                    }
                break;
                case 4:
                    if(play.getDealerScore() <= 21 && play.getPlayer4Score() <= 21) {
                        if(play.getDealerScore() > play.getPlayer4Score()) {
                            cout << "The dealer had a higher score than you. You lose hand 4!\n" << endl;
                        }
                        else if(play.getDealerScore() < play.getPlayer4Score()) {
                            cout << "You had a higher score than the dealer. You win hand 4!\n" << endl;
                        }
                        else {
                            cout << "You and the dealer had the same score. Hand 4 is a push!\n" << endl;
                        }
                    }
                break;
                default:
                    if(play.getDealerScore() <= 21 && play.getPlayer5Score() <= 21) {
                        if(play.getDealerScore() > play.getPlayer5Score()) {
                            cout << "The dealer had a higher score than you. You lose hand 5!\n" << endl;
                        }
                        else if(play.getDealerScore() < play.getPlayer5Score()) {
                            cout << "You had a higher score than the dealer. You win hand 5!\n" << endl;
                        }
                        else {
                            cout << "You and the dealer had the same score. Hand 5 is a push!\n" << endl;
                        }
                    }
            }
        }

        // resets deck in preparation for another game
        play.reset(decky);
        cout << "Would you like to play again? Enter y for yes and n for no: ";

        // while loop with input validation asking if user wants to play again.
        // very similar to first while loop asking if user wants to play
        while(again != "y" && again != "n"){
            cin >> again;
            if(again == "y") {
                cout << "Great! Let's play again.\n" << endl;
            }
            else if(again == "n") {
                cout << "Thanks for playing!";
                playing = 1;
            }
            else {
                cout << "Invalid input. Enter y for yes and n for no: ";
            }
        }
        // resetting variables in preparation for another game
        again = "";
        bust = 0;
        end = 0;
        hit = "";
    }
    return 0;
}
