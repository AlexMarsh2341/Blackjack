//
// Created by Alex Marshall on 2/21/25.
//

#ifndef GAME_H
#define GAME_H

#include "hand.h"

class game {
    hand h1;
    hand h2;
    hand h3;
    hand h4;
    hand h5;
    int player1Score = 0;
    int player2Score = 0;
    int player3Score = 0;
    int player4Score = 0;
    int player5Score = 0;
public:
    // default constructor
    game();

    // specific constructor
    explicit game(deck d, int deck);

    // returns score of player 1's hand
    int getPlayer1Score();

    // returns score of player 2's hand
    int getPlayer2Score();

    // returns score of player 3's hand
    int getPlayer3Score();

    // returns score of player 4's hand
    int getPlayer4Score();

    // returns score of player 5's hand
    int getPlayer5Score();

    // returns score of dealer's hand
    int getDealerScore();

    // adds a card to player 1's hand
    void addPlayer1Card();

    // adds a card to player 2's hand
    void addPlayer2Card();

    // adds a card to player 3's hand
    void addPlayer3Card();

    // adds a card to player 4's hand
    void addPlayer4Card();

    // adds a card to player 5's hand
    void addPlayer5Card();

    // adds a card to the dealer's hand
    void addDealerCard();

    // returns player 1's hand
    vector<card> getPlayer1Hand();

    // returns player 2's hand
    vector<card> getPlayer2Hand();

    // returns player 3's hand
    vector<card> getPlayer3Hand();

    // returns player 4's hand
    vector<card> getPlayer4Hand();

    // returns player 5's hand
    vector<card> getPlayer5Hand();

    // returns dealer's hand
    vector<card> getDealerHand();

    // shuffles cards
    void shuffle();

    // resets deck for another hand
    void reset(int size);

};

#endif //GAME_H
