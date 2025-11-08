cmake_minimum_required(VERSION 3.29)
project(prog3_2025_2_lab101_chatroom_mediator)

set(CMAKE_CXX_STANDARD 20)

add_executable(prog3_2025_2_lab101_chatroom_mediator main.cpp
        message.h
        user.h
        i_chat_room.h
        chat_room.h
        callback.h)
