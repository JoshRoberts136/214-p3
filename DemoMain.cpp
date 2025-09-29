#include <iostream>
#include <string>
#include <vector>

#include "User.h"
#include "RegularUser.h"
#include "ChatRoom.h"
#include "CtrlCat.h"
#include "Dogorithm.h"
#include "NotificationSystem.h"
#include "ChatHistoryIterator.h"
#include "UserIterator.h"

class PetSpaceDemo {
private:
    ChatRoom* ctrlCat;
    ChatRoom* dogorithm;
    std::vector<User*> users;
    NotificationSystem* notifications;

public:
    PetSpaceDemo() {
        std::cout << "Welcome to PetSpace - Where pets meet technology!" << std::endl;
        std::cout << "=============================================" << std::endl;
        
        notifications = new NotificationSystem("PetSpace Admin");
        ctrlCat = new CtrlCat();
        dogorithm = new Dogorithm();
        
        ctrlCat->attach(notifications);
        dogorithm->attach(notifications);
        
        users.push_back(new RegularUser("Alice"));
        users.push_back(new RegularUser("Bob"));
        users.push_back(new RegularUser("Charlie"));
        
        users[0]->joinRoom(ctrlCat);
        users[0]->joinRoom(dogorithm);
        
        users[1]->joinRoom(ctrlCat);
        users[2]->joinRoom(dogorithm);
        
        std::cout << "\nDefault users created and rooms joined!" << std::endl;
    }
    
    ~PetSpaceDemo() {
        for (User* user : users) {
            delete user;
        }
        delete ctrlCat;
        delete dogorithm;
        delete notifications;
    }
    
    void showMenu() {
        std::cout << "\n=== PETSPACE MENU ===" << std::endl;
        std::cout << "1. Send message to CtrlCat" << std::endl;
        std::cout << "2. Send message to Dogorithm" << std::endl;
        std::cout << "3. View CtrlCat history" << std::endl;
        std::cout << "4. View Dogorithm history" << std::endl;
        std::cout << "5. List CtrlCat users" << std::endl;
        std::cout << "6. List Dogorithm users" << std::endl;
        std::cout << "7. Demo all patterns" << std::endl;
        std::cout << "8. Exit" << std::endl;
        std::cout << "Choice: ";
    }
    
    void sendMessage(ChatRoom* room) {
        std::cout << "Enter your message: ";
        std::string message;
        std::getline(std::cin, message);
        std::getline(std::cin, message);
        
        users[0]->send(message, room);
    }
    
    void viewHistory(ChatRoom* room) {
        std::cout << "\n=== Chat History for " << room->getName() << " ===" << std::endl;
        ChatHistoryIterator* iter = room->createHistoryIterator();
        
        if (!iter->hasNext()) {
            std::cout << "No messages yet in this room." << std::endl;
        } else {
            while (iter->hasNext()) {
                std::cout << "  " << iter->next() << std::endl;
            }
        }
        
        delete iter;
        std::cout << "=================================" << std::endl;
    }
    
    void listUsers(ChatRoom* room) {
        std::cout << "\n=== Users in " << room->getName() << " ===" << std::endl;
        UserIterator* iter = room->createUserIterator();
        
        if (!iter->hasNext()) {
            std::cout << "No users in this room." << std::endl;
        } else {
            while (iter->hasNext()) {
                User* user = iter->next();
                std::cout << "  " << user->getName() << std::endl;
            }
        }
        
        delete iter;
        std::cout << "=================================" << std::endl;
    }
    
    void demoPatterns() {
        std::cout << "\n=== DESIGN PATTERNS DEMONSTRATION ===" << std::endl;
        
        std::cout << "\n1. MEDIATOR PATTERN:" << std::endl;
        std::cout << "   - Chat rooms act as mediators between users" << std::endl;
        std::cout << "   - Users don't communicate directly" << std::endl;
        users[0]->send("Demo: Mediator pattern in action!", ctrlCat);
        
        std::cout << "\n2. COMMAND PATTERN:" << std::endl;
        std::cout << "   - Messages are encapsulated as commands" << std::endl;
        std::cout << "   - Separate commands for sending and saving" << std::endl;
        users[1]->send("Demo: Command pattern encapsulates actions!", ctrlCat);
        
        std::cout << "\n3. ITERATOR PATTERN:" << std::endl;
        std::cout << "   - Traversing chat history without exposing structure" << std::endl;
        viewHistory(ctrlCat);
        
        std::cout << "\n4. OBSERVER PATTERN:" << std::endl;
        std::cout << "   - Notification system observes user events" << std::endl;
        User* newUser = new RegularUser("DemoUser");
        newUser->joinRoom(ctrlCat);
        newUser->leaveRoom(ctrlCat);
        delete newUser;
        
        std::cout << "\nAll patterns demonstrated successfully!" << std::endl;
    }
    
    void run() {
        int choice;
        bool running = true;
        
        while (running) {
            showMenu();
            std::cin >> choice;
            
            switch (choice) {
                case 1:
                    sendMessage(ctrlCat);
                    break;
                case 2:
                    sendMessage(dogorithm);
                    break;
                case 3:
                    viewHistory(ctrlCat);
                    break;
                case 4:
                    viewHistory(dogorithm);
                    break;
                case 5:
                    listUsers(ctrlCat);
                    break;
                case 6:
                    listUsers(dogorithm);
                    break;
                case 7:
                    demoPatterns();
                    break;
                case 8:
                    running = false;
                    std::cout << "Thanks for using PetSpace!" << std::endl;
                    break;
                default:
                    std::cout << "Invalid choice. Please try again." << std::endl;
                    break;
            }
        }
    }
};

int main() {
    PetSpaceDemo demo;
    demo.run();
    return 0;
}
