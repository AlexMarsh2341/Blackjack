//
// Created by Alex Marshall on 2/19/25.
//
// This class represents a playing card in a standard 52-card deck

#ifndef CARD_H
#define CARD_H
#include "Rank.h"
#include "Suit.h"
#include <string>
using namespace std;

class card {
    Suit suit;
    Rank rank;
    int value;
public:
    // default constructor
    card();

    // specific constructor
    card(Suit s, Rank r, int v);

    // getters
    Suit getSuit() const;
    Rank getRank() const;
    int getValue() const;

    // setters
    void setSuit(Suit s);
    void setRank(Rank r);
    void setValue(int v);

    // toString, returns string representation of a card
    string toString();
};

#endif //CARD_H
