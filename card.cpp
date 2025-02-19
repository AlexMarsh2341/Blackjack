//
// Created by Alex Marshall on 2/19/25.
//

#include "card.h"

// Card class

card::card(): suit(SPADES), rank(ACE), value(11) { }

card::card(Suit s, Rank r, int v): suit(s), rank(r), value(v) { }

Suit card::getSuit() const {
    return suit;
}

Rank card::getRank() const {
    return rank;
}

int card::getValue() const {
    return value;
}

void card::setSuit(Suit s) {
    suit = s;
}

void card::setRank(Rank r) {
    rank = r;
}

void card::setValue(int v) {
    value = v;
}

string card::toString() {
    string r;
    string s;
    // unfortunately, this was the best way I could find to return a card as a string
    switch(this->getRank()) {
        case ACE:
            r = "Ace";
        break;
        case KING:
            r = "King";
        break;
        case QUEEN:
            r = "Queen";
        break;
        case JACK:
            r = "Jack";
        break;
        case TEN:
            r = "Ten";
        break;
        case NINE:
            r = "Nine";
        break;
        case EIGHT:
            r = "Eight";
        break;
        case SEVEN:
            r = "Seven";
        break;
        case SIX:
            r = "Six";
        break;
        case FIVE:
            r = "Five";
        break;
        case FOUR:
            r = "Four";
        break;
        case THREE:
            r = "Three";
        break;
        case TWO:
            r = "Two";
        break;
    }
    switch (this->getSuit()) {
        case HEARTS:
            s = "Hearts";
        break;
        case DIAMONDS:
            s = "Diamonds";
        break;
        case SPADES:
            s = "Spades";
        break;
        case CLUBS:
            s = "Clubs";
        break;
    }
    return r + " of " + s;
}



