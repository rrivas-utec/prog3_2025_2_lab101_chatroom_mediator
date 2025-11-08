//
// Created by rrivas on 7/11/2025.
//

#ifndef CALLBACK_H
#define CALLBACK_H

#include <functional>

#include "message.h"

template<typename MessageType>
using MessageCallback = std::function<void(const MessageType&)>;

template<typename MessageType>
struct Callback {
    std::string username;
    MessageCallback<MessageType> callback;
};

#endif //CALLBACK_H
