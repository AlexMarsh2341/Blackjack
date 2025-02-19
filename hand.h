//
// Created by Alex Marshall on 2/19/25.
//

#ifndef HAND_H
#define HAND_H

#include "deck.h"
#include <vector>
using namespace std;

class hand {
    deck cardSet;
    vector<card> playerHand;
    vector<card> dealerHand;
    int playerScore;
    int dealerScore;
public:
    // default constructor
    hand();

    // specific constructor
    explicit hand(deck d);

    // returns score of player's hand
    int getPlayerScore();

    // returns score of dealer's hand
    int getDealerScore();

    // adds a card to the player's hand
    void addPlayerCard();

    // adds a card to the dealer's hand
    void addDealerCard();

    // returns the player's hand
    vector<card> getPlayerHand();

    // returns the dealer's hand
    vector<card> getDealerHand();

    // shuffles cards
    void shuffle();

    // resets deck for another hand
    void reset(int size);
};

#endif //HAND_H
