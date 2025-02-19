//
// Created by Alex Marshall on 2/19/25.
//

#include "hand.h"

hand::hand() {
    cardSet = deck();
    playerScore = 0;
    dealerScore = 0;
}

hand::hand(deck d) {
    cardSet = d;
    playerScore = 0;
    dealerScore = 0;
}

int hand::getPlayerScore() {
    playerScore = 0;
    for(card i : playerHand) {
        playerScore += i.getValue();
    }
    // this is needed because aces can be worth 1 or 11, but if an ace is worth 11 and
    // the hand score is over 21, this loop will give the ace a value of 1
    for(card i : playerHand) {
        if(playerScore > 21 && i.getRank() == ACE) {
            playerScore -= 10;
        }
    }
    return playerScore;
}

int hand::getDealerScore() {
    dealerScore = 0;
    for(card i : dealerHand) {
        dealerScore += i.getValue();
    }
    // this is needed because aces can be worth 1 or 11, but if an ace is worth 11 and
    // the hand score is over 21, this loop will give the ace a value of 1
    for(card i : dealerHand) {
        if(dealerScore > 21 && i.getRank() == ACE) {
            dealerScore -= 10;
        }
    }
    return dealerScore;
}

void hand::addPlayerCard() {
    playerHand.push_back(cardSet.getNextCard());
}

void hand::addDealerCard() {
    dealerHand.push_back(cardSet.getNextCard());
}

vector<card> hand::getPlayerHand() {
    return playerHand;
}

vector<card> hand::getDealerHand() {
    return dealerHand;
}

void hand::shuffle() {
    cardSet.shuffle();
}

void hand::reset(int size) {
    playerScore = 0;
    dealerScore = 0;
    playerHand.clear();
    dealerHand.clear();
    cardSet.reset(size);
    cardSet.shuffle();
}


