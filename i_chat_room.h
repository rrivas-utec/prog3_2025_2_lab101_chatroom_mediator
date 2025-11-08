//
// Created by rrivas on 7/11/2025.
//

#ifndef I_CHAT_ROOM_H
#define I_CHAT_ROOM_H
#include <functional>
#include "callback.h"


template<typename MessageType>
using MessageCallback = std::function<void(const MessageType&)>;

template <typename MessageType>
class IChatRoom {
public:
    virtual ~IChatRoom() = default;
    virtual void notify(const MessageType& message) = 0;
    virtual void register_user(Callback<MessageType> callback) = 0;
};


#endif //I_CHAT_ROOM_H
