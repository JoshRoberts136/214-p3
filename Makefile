CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -g

SOURCES = User.cpp ChatRoom.cpp CtrlCat.cpp Dogorithm.cpp \
          Command.cpp SendMessageCommand.cpp SaveMessageCommand.cpp \
          ChatHistoryIterator.cpp UserIterator.cpp \
          Subject.cpp NotificationSystem.cpp RegularUser.cpp

OBJECTS = $(SOURCES:.cpp=.o)

TEST_TARGET = test_petspace
TEST_MAIN = TestingMain.cpp

DEMO_TARGET = demo_petspace
DEMO_MAIN = DemoMain.cpp

all: $(TEST_TARGET)

$(TEST_TARGET): $(OBJECTS) TestingMain.o
	$(CXX) $(CXXFLAGS) -o $@ $^

demo: $(OBJECTS) DemoMain.o
	$(CXX) $(CXXFLAGS) -o $(DEMO_TARGET) $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: $(TEST_TARGET)
	./$(TEST_TARGET)

demo_run: demo
	./$(DEMO_TARGET)

coverage: CXXFLAGS += --coverage
coverage: clean $(TEST_TARGET)
	./$(TEST_TARGET)
	gcov $(SOURCES)
	@echo "Coverage files generated. Check *.gcov files for details."

clean:
	rm -f $(OBJECTS) TestingMain.o DemoMain.o $(TEST_TARGET) $(DEMO_TARGET) *.gcov *.gcda *.gcno

install:
	@echo "No external dependencies required for this project."

help:
	@echo "Available targets:"
	@echo "  all      - Build test executable (default)"
	@echo "  demo     - Build demo executable"
	@echo "  run      - Build and run test program"
	@echo "  demo_run - Build and run demo program"
	@echo "  coverage - Build with coverage and generate report"
	@echo "  clean    - Remove all build files"
	@echo "  help     - Show this help message"

.PHONY: all demo run demo_run coverage clean install help
