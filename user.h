//
// Created by rrivas on 7/11/2025.
//

#ifndef USER_H
#define USER_H
#include <iostream>
#include <memory>
#include <queue>
#include <string>

template <typename MessageType, typename ChatRoomType>
class User {
    std::string username_;
    std::shared_ptr<ChatRoomType> chat_room_;
    std::queue<MessageType> inbox_;
public:
    User(std::string username, std::shared_ptr<ChatRoomType> chat_room)
        : username_(std::move(username)), chat_room_(chat_room)
    {
        chat_room_->register_user(
                { username_, [this](const MessageType& message) { receive(message); } }
            );
    }
    void run() {
        while (!inbox_.empty()) {
            auto msg = inbox_.front();
            inbox_.pop();
            std::cout << "from: " << msg.sender << std::endl;
            std::cout << "to: " << username_ << std::endl;
            std::cout << "message: " << msg.content << std::endl;
        }
    }

    void send(const std::string& content, const std::string& receiver) {
        chat_room_->notify({username_, receiver, content});
    }
    void receive(const MessageType& msg) {
        inbox_.push(msg);
    }
};

#endif //USER_H
