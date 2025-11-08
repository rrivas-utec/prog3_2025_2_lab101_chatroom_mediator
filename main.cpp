#include <iostream>
#include "chat_room.h"
#include "user.h"

int main()
{
    using MessageType = Message<std::string>;
    using ChatRoomType = ChatRoom<IChatRoom, MessageType>;
    auto room = std::make_shared<ChatRoomType>();
    const auto user_1 = std::make_shared<User<MessageType, ChatRoomType>>("user_1", room);
    const auto user_2 = std::make_shared<User<MessageType, ChatRoomType>>("user_2", room);
    const auto user_3 = std::make_shared<User<MessageType, ChatRoomType>>("user_3", room);

    user_1->send("Hola 2", "user_2");
    user_3->send("Hola 1", "user_1");
    user_2->send("Hola 3", "user_3");
    room->run();
    user_1->run();
    user_2->run();
    user_3->run();
    return 0;
}
