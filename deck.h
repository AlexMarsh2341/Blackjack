//
// Created by Alex Marshall on 2/19/25.
//
// This class represents a standard 52-card deck of playing cards or multiple decks worth of cards

#ifndef DECK_H
#define DECK_H

#include "card.h"
#include "vector"
using namespace std;

class deck {
    vector<card> cards;
    card nextCard;
public:
    // default constructor
    deck();

    // constructor of deck with specific number of 52 card sets
    explicit deck(int size);

    // shuffles cards
    void shuffle();

    // returns next card
    card getNextCard();

    // resets deck with specific number of 52 card sets, unshuffled
    void reset(int size);
};

#endif //DECK_H
