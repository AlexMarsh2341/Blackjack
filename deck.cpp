//
// Created by Alex Marshall on 2/19/25.
//

#include "deck.h"
#include <random>
#include <algorithm>
using namespace std;

// unfortunately this is the best way to add all the cards to the deck
// the only other way I could think of is nested switch statements which would be awful
vector<Suit> suits = {HEARTS, DIAMONDS, SPADES, CLUBS};
vector<Rank> ranks = {ACE, KING, QUEEN, JACK, TEN, NINE, EIGHT, SEVEN, SIX, FIVE, FOUR, THREE, TWO};
vector<int> values = {11, 10, 10, 10, 10, 9, 8, 7, 6, 5, 4, 3, 2};

// need this in order to generate randomness to shuffle vector of cards
random_device rd;
mt19937 g(rd());

// initializes one standard 52-card deck
deck::deck() {
    for(Suit i : suits) {
        for(int j = 0; j < 13; j++) {
            cards.push_back(card(i, ranks[j], values[j]));
        }
    }
}

// initializes size amount of 52-card decks
deck::deck(int size) {
    for(int h = 0; h < size; h++) {
        for(Suit i : suits) {
            for(int j = 0; j < 13; j++) {
                cards.push_back(card(i, ranks[j], values[j]));
            }
        }
    }
}

void deck::shuffle() {
    std::shuffle(cards.begin(), cards.end(), g);
}

card deck::getNextCard() {
    nextCard = cards[0];
    cards.erase(cards.begin());
    return nextCard;
}

void deck::reset(int size) {
    cards.clear();
    for(int h = 0; h < size; h++) {
        for(Suit i : suits) {
            for(int j = 0; j < 13; j++) {
                cards.push_back(card(i, ranks[j], values[j]));
            }
        }
    }
}

