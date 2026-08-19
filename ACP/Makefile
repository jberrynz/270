CXX = g++
CXXFLAGS = -Wall -g

random_time: main.cpp
	$(CXX) $(CXXFLAGS) -o random_time $^

all: clean random_time

run: clean random_time
	./random_time
	
clean:
	rm -f random_time
	
