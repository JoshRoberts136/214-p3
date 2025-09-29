#include <iostream>
#include <vector>

#include "User.h"
#include "RegularUser.h"
#include "ChatRoom.h"
#include "CtrlCat.h"
#include "Dogorithm.h"
#include "Command.h"
#include "SendMessageCommand.h"
#include "SaveMessageCommand.h"
#include "Iterator.h"
#include "ChatHistoryIterator.h"
#include "UserIterator.h"
#include "Observer.h"
#include "Subject.h"
#include "NotificationSystem.h"

void testMediatorPattern() {
    std::cout << "\n=== TESTING MEDIATOR PATTERN ===" << std::endl;
    
    ChatRoom* ctrlCat = new CtrlCat();
    ChatRoom* dogorithm = new Dogorithm();
    
    User* alice = new RegularUser("Alice");
    User* bob = new RegularUser("Bob");
    User* charlie = new RegularUser("Charlie");
    
    alice->joinRoom(ctrlCat);
    bob->joinRoom(ctrlCat);
    charlie->joinRoom(dogorithm);
    
    alice->joinRoom(dogorithm);
    
    alice->send("Hello from Alice!", ctrlCat);
    bob->send("Hi Alice! Welcome to CtrlCat!", ctrlCat);
    alice->send("Hey everyone in Dogorithm!", dogorithm);
    charlie->send("Hello Alice! Welcome to the pack!", dogorithm);
    
    delete alice;
    delete bob;
    delete charlie;
    delete ctrlCat;
    delete dogorithm;
    
    std::cout << "=== MEDIATOR PATTERN TEST COMPLETE ===\n" << std::endl;
}

void testCommandPattern() {
    std::cout << "\n=== TESTING COMMAND PATTERN ===" << std::endl;
    
    ChatRoom* room = new CtrlCat();
    User* user = new RegularUser("TestUser");
    
    user->joinRoom(room);
    
    Command* sendCmd = new SendMessageCommand(room, user, "Manual command test");
    Command* saveCmd = new SaveMessageCommand(room, user, "Manual command test");
    
    sendCmd->execute();
    saveCmd->execute();
    
    user->send("Testing command queue", room);
    
    room->displayHistory();
    
    delete sendCmd;
    delete saveCmd;
    delete user;
    delete room;
    
    std::cout << "=== COMMAND PATTERN TEST COMPLETE ===\n" << std::endl;
}

void testIteratorPattern() {
    std::cout << "\n=== TESTING ITERATOR PATTERN ===" << std::endl;
    
    ChatRoom* room = new CtrlCat();
    User* user1 = new RegularUser("User1");
    User* user2 = new RegularUser("User2");
    User* user3 = new RegularUser("User3");
    
    user1->joinRoom(room);
    user2->joinRoom(room);
    user3->joinRoom(room);
    
    user1->send("First message", room);
    user2->send("Second message", room);
    user3->send("Third message", room);
    
    std::cout << "\nTesting Chat History Iterator:" << std::endl;
    ChatHistoryIterator* historyIter = room->createHistoryIterator();
    while (historyIter->hasNext()) {
        std::cout << "History: " << historyIter->next() << std::endl;
    }
    
    std::cout << "\nTesting User Iterator:" << std::endl;
    UserIterator* userIter = room->createUserIterator();
    while (userIter->hasNext()) {
        User* user = userIter->next();
        std::cout << "User: " << user->getName() << std::endl;
    }
    
    delete historyIter;
    delete userIter;
    delete user1;
    delete user2;
    delete user3;
    delete room;
    
    std::cout << "=== ITERATOR PATTERN TEST COMPLETE ===\n" << std::endl;
}

void testObserverPattern() {
    std::cout << "\n=== TESTING OBSERVER PATTERN ===" << std::endl;
    
    NotificationSystem* notifSystem = new NotificationSystem("PetSpace Notifications");
    
    ChatRoom* room = new CtrlCat();
    room->attach(notifSystem);
    
    User* user1 = new RegularUser("ObserverTestUser1");
    User* user2 = new RegularUser("ObserverTestUser2");
    
    user1->joinRoom(room);
    user2->joinRoom(room);
    
    user1->leaveRoom(room);
    user2->leaveRoom(room);
    
    room->detach(notifSystem);
    delete notifSystem;
    delete user1;
    delete user2;
    delete room;
    
    std::cout << "=== OBSERVER PATTERN TEST COMPLETE ===\n" << std::endl;
}

void testComprehensiveSystem() {
    std::cout << "\n=== COMPREHENSIVE SYSTEM TEST ===" << std::endl;
    
    NotificationSystem* notifications = new NotificationSystem("System Monitor");
    
    ChatRoom* ctrlCat = new CtrlCat();
    ChatRoom* dogorithm = new Dogorithm();
    
    ctrlCat->attach(notifications);
    dogorithm->attach(notifications);
    
    User* alice = new RegularUser("Alice");
    User* bob = new RegularUser("Bob");
    User* charlie = new RegularUser("Charlie");
    
    alice->joinRoom(ctrlCat);
    alice->joinRoom(dogorithm);
    
    bob->joinRoom(ctrlCat);
    charlie->joinRoom(dogorithm);
    
    alice->send("Hello everyone! I love both cats and dogs!", ctrlCat);
    bob->send("Welcome Alice! Cats rule!", ctrlCat);
    alice->send("Hi Dogorithm friends!", dogorithm);
    charlie->send("Woof! Welcome Alice!", dogorithm);
    
    std::cout << "\nCtrlCat History:" << std::endl;
    ChatHistoryIterator* ctrlCatHistory = ctrlCat->createHistoryIterator();
    while (ctrlCatHistory->hasNext()) {
        std::cout << "  " << ctrlCatHistory->next() << std::endl;
    }
    
    std::cout << "\nDogorithm Users:" << std::endl;
    UserIterator* dogorithmUsers = dogorithm->createUserIterator();
    while (dogorithmUsers->hasNext()) {
        User* user = dogorithmUsers->next();
        std::cout << "  " << user->getName() << std::endl;
    }
    
    alice->leaveRoom(ctrlCat);
    bob->leaveRoom(ctrlCat);
    
    delete ctrlCatHistory;
    delete dogorithmUsers;
    delete alice;
    delete bob;
    delete charlie;
    delete ctrlCat;
    delete dogorithm;
    delete notifications;
    
    std::cout << "=== COMPREHENSIVE SYSTEM TEST COMPLETE ===\n" << std::endl;
}

int main() {
    std::cout << "Starting PetSpace Testing Suite..." << std::endl;
    
    try {
        testMediatorPattern();
        testCommandPattern();
        testIteratorPattern();
        testObserverPattern();
        
        testComprehensiveSystem();
        
        std::cout << "\n=== ALL TESTS COMPLETED SUCCESSFULLY ===" << std::endl;
        
    } catch (const std::exception& e) {
        std::cerr << "Error during testing: " << e.what() << std::endl;
        return 1;
    }
    
    return 0;
}
