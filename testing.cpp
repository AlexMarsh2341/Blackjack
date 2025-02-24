//
// Created by Alex Marshall on 2/23/25.
//

#include <iostream>

#include "game.h"
using namespace std;
#include "deck.h"
#include "hand.h"
#include <string>


int main() {
    game g1 = game();
    g1.addPlayer1Card();
    g1.addPlayer1Card();
    g1.addPlayer2Card();
    g1.addPlayer2Card();
    g1.addPlayer3Card();
    g1.addPlayer3Card();
    g1.addPlayer4Card();
    g1.addPlayer4Card();
    g1.addPlayer5Card();
    g1.addPlayer5Card();
    g1.addDealerCard();
    g1.addDealerCard();

    cout << "Unshuffled Hands:" << endl;
    cout << "Hand 1" << endl;
    cout << g1.getPlayer1Hand()[0].toString() << endl;
    cout << g1.getPlayer1Hand()[1].toString() << endl;
    cout << "Hand 1 Score: " << g1.getPlayer1Score() << endl;

    cout << "Hand 2" << endl;
    cout << g1.getPlayer2Hand()[0].toString() << endl;
    cout << g1.getPlayer2Hand()[1].toString() << endl;
    cout << "Hand 2 Score: " << g1.getPlayer2Score() << endl;

    cout << "Hand 3" << endl;
    cout << g1.getPlayer3Hand()[0].toString() << endl;
    cout << g1.getPlayer3Hand()[1].toString() << endl;
    cout << "Hand 3 Score: " << g1.getPlayer3Score() << endl;

    cout << "Hand 4" << endl;
    cout << g1.getPlayer4Hand()[0].toString() << endl;
    cout << g1.getPlayer4Hand()[1].toString() << endl;
    cout << "Hand 4 Score: " << g1.getPlayer4Score() << endl;

    cout << "Hand 5" << endl;
    cout << g1.getPlayer5Hand()[0].toString() << endl;
    cout << g1.getPlayer5Hand()[1].toString() << endl;
    cout << "Hand 5 Score: " << g1.getPlayer5Score() << endl;

    cout << "Dealer Hand:" << endl;
    cout << g1.getDealerHand()[0].toString() << endl;
    cout << g1.getDealerHand()[1].toString() << endl;
    cout << "Dealer Score: " << g1.getDealerScore() << endl;

    g1.reset(8);
    g1.shuffle();

    g1.addPlayer1Card();
    g1.addPlayer1Card();
    g1.addPlayer2Card();
    g1.addPlayer2Card();
    g1.addPlayer3Card();
    g1.addPlayer3Card();
    g1.addPlayer4Card();
    g1.addPlayer4Card();
    g1.addPlayer5Card();
    g1.addPlayer5Card();
    g1.addDealerCard();
    g1.addDealerCard();

    cout << "\nShuffled Hands:" << endl;
    cout << "Hand 1" << endl;
    cout << g1.getPlayer1Hand()[0].toString() << endl;
    cout << g1.getPlayer1Hand()[1].toString() << endl;
    cout << "Hand 1 Score: " << g1.getPlayer1Score() << endl;

    cout << "Hand 2" << endl;
    cout << g1.getPlayer2Hand()[0].toString() << endl;
    cout << g1.getPlayer2Hand()[1].toString() << endl;
    cout << "Hand 2 Score: " << g1.getPlayer2Score() << endl;

    cout << "Hand 3" << endl;
    cout << g1.getPlayer3Hand()[0].toString() << endl;
    cout << g1.getPlayer3Hand()[1].toString() << endl;
    cout << "Hand 3 Score: " << g1.getPlayer3Score() << endl;

    cout << "Hand 4" << endl;
    cout << g1.getPlayer4Hand()[0].toString() << endl;
    cout << g1.getPlayer4Hand()[1].toString() << endl;
    cout << "Hand 4 Score: " << g1.getPlayer4Score() << endl;

    cout << "Hand 5" << endl;
    cout << g1.getPlayer5Hand()[0].toString() << endl;
    cout << g1.getPlayer5Hand()[1].toString() << endl;
    cout << "Hand 5 Score: " << g1.getPlayer5Score() << endl;

    cout << "Dealer Hand:" << endl;
    cout << g1.getDealerHand()[0].toString() << endl;
    cout << g1.getDealerHand()[1].toString() << endl;
    cout << "Dealer Score: " << g1.getDealerScore() << endl;

    cout << "\nThis shows all of the methods in my game class." << endl;

    return 0;
}
