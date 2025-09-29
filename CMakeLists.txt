cmake_minimum_required(VERSION 3.28)
project(214P1)

set(CMAKE_CXX_STANDARD 17)

add_executable(P3
        User.h
        User.cpp
        RegularUser.h
        RegularUser.cpp
        ChatRoom.h
        ChatRoom.cpp
        CtrlCat.h
        CtrlCat.cpp
        Dogorithm.h
        Dogorithm.cpp
        Command.h
        Command.cpp
        SendMessageCommand.h
        SendMessageCommand.cpp
        SaveMessageCommand.h
        SaveMessageCommand.cpp
        Iterator.h
        ChatHistoryIterator.h
        ChatHistoryIterator.cpp
        UserIterator.h
        UserIterator.cpp
        Observer.h
        Subject.h
        Subject.cpp
        NotificationSystem.h
        NotificationSystem.cpp
        TestingMain.cpp
)