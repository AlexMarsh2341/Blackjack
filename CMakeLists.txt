cmake_minimum_required(VERSION 3.15)
project(M2OEP-acmarsha)

set(CMAKE_CXX_STANDARD 17)

add_executable(M2OEP-acmarsha main.cpp
        card.h
        card.cpp
        deck.cpp
        deck.h
        hand.cpp
        hand.h
        Rank.h
        Suit.h
        game.h
        game.cpp
)

add_executable(test testing.cpp
        card.h
        card.cpp
        deck.h
        deck.cpp
        hand.h
        hand.cpp
        Rank.h
        Suit.h
        game.h
        game.cpp
)
