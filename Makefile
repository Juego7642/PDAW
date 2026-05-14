CXX = g++
# Fixed: Added a '$' before (CXXFLAGS) in the recipe below
CXXFLAGS = -std=c++17 -Wall -I./external/soloud/headers
LDFLAGS = -L./external/soloud/libs -lsoloud -lSDL2 -lasound -lpthread -ldl
LDFLAGS += -Wl,-rpath,'$$ORIGIN/../external/soloud/libs'
SRCS = $(wildcard *.cpp)
# Fixed: Use $(SRCS:.cpp=.o) - no double colon and no spaces around the '='
OBJS = $(SRCS:.cpp=.o)
TARGET = bin/pdaw

all: $(TARGET)

$(TARGET) : $(OBJS)
	mkdir -p bin
	$(CXX) $(OBJS) -o $(TARGET) $(LDFLAGS)

# Fixed: Added the missing '$' before (CXXFLAGS)
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f *.o $(TARGET)