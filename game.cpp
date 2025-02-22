//
// Created by Alex Marshall on 2/21/25.
//

#include "game.h"

game::game() {
    h1 = hand();
}

game::game(deck d, int deck) {
    switch (deck) {
        default:
            h1 = hand(d);
        break;
        case 2:
            h1 = hand(d);
            h2 = hand(d);
        break;
        case 3:
            h1 = hand(d);
            h2 = hand(d);
            h3 = hand(d);
        break;
        case 4:
            h1 = hand(d);
            h2 = hand(d);
            h3 = hand(d);
            h4 = hand(d);
        break;
        case 5:
            h1 = hand(d);
            h2 = hand(d);
            h3 = hand(d);
            h4 = hand(d);
            h5 = hand(d);
        break;
    }
}

int game::getPlayer1Score() {
    return h1.getPlayerScore();
}

int game::getPlayer2Score() {
    return h2.getPlayerScore();
}

int game::getPlayer3Score() {
    return h3.getDealerScore();
}

int game::getPlayer4Score() {
    return h4.getPlayerScore();
}

int game::getPlayer5Score() {
    return h5.getPlayerScore();
}

int game::getDealerScore() {
    return h1.getDealerScore();
}

void game::addPlayer1Card() {
    h1.addPlayerCard();
}

void game::addPlayer2Card() {
    h2.addPlayerCard();
}

void game::addPlayer3Card() {
    h3.addPlayerCard();
}

void game::addPlayer4Card() {
    h4.addPlayerCard();
}

void game::addPlayer5Card() {
    h5.addPlayerCard();
}

void game::addDealerCard() {
    h1.addDealerCard();
}

vector<card> game::getPlayer1Hand() {
    return h1.getPlayerHand();
}

vector<card> game::getPlayer2Hand() {
    return h2.getPlayerHand();
}

vector<card> game::getPlayer3Hand() {
    return h3.getPlayerHand();
}

vector<card> game::getPlayer4Hand() {
    return h4.getPlayerHand();
}

vector<card> game::getPlayer5Hand() {
    return h5.getPlayerHand();
}

vector<card> game::getDealerHand() {
    return h1.getDealerHand();
}

void game::shuffle() {
    h1.shuffle();
    h2.shuffle();
    h3.shuffle();
    h4.shuffle();
    h5.shuffle();
}

void game::reset(int size) {
    h1.reset(size);
    h2.reset(size);
    h3.reset(size);
    h4.reset(size);
    h5.reset(size);
}
