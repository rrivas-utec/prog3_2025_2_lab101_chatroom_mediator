//
// Created by rrivas on 7/11/2025.
//

#ifndef CHAT_ROOM_H
#define CHAT_ROOM_H
#include <queue>

#include "i_chat_room.h"
#include "user.h"

template <template <typename...> class IChatRoom, typename MessageType>
class ChatRoom final: public IChatRoom<MessageType> {
    std::queue<MessageType> queue_;
    std::vector<Callback<MessageType>> callbacks_;
public:
    void notify(const MessageType &message) override {
        queue_.push(message);
    }

    void register_user(Callback<MessageType> callback) override {
        callbacks_.push_back(callback);
    }

    void run() {
        while (!queue_.empty()) {
            auto message = queue_.front();
            queue_.pop();
            for (auto cb : callbacks_) {
                if (message.receiver == cb.username) {
                    cb.callback(message);
                }
            }
        }
    }

    ~ChatRoom() override = default;
};


#endif //CHAT_ROOM_H
