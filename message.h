//
// Created by rrivas on 7/11/2025.
//

#ifndef MESSAGE_H
#define MESSAGE_H
#include <string>

template <typename T>
struct Message {
    std::string sender;
    std::string receiver;
    T content;
};

#endif //MESSAGE_H
