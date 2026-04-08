# A line starting with a has is a comment, we'll build up
# the below example

TARGET = A4
SRC_FILES = main.cpp Game.cpp Player.cpp Die.cpp

# DO NOT EDIT BELOW HERE
CXX = g++
CFLAGS = -Wall -g -std=c++11
OBJECTS = $(SRC_FILES:.cpp=.o)

ifeq ($(shell echo "Windows"), "Windows")
	TARGET := $(TARGET).exe
	DEL = del
else
	DEL = rm
endif

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CXX) -o $@ $^

.cpp.o:
	$(CXX) $(CFLAGS) -o $@ -c $<

clean:
	$(DEL) $(TARGET) $(OBJECTS)

# DEPENDENCIES
Player.o: Player.cpp Player.h
Die.o: Die.cpp Die.h
Game.o: Game.cpp Game.h Player.h Die.h
main.o: main.cpp Game.h Player.h Die.h
