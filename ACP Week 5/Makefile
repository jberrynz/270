CXXFLAGS =	-O2 -g -Wall -fmessage-length=0

OBJS =		main.o bookseller.o 

LIBS =

TARGET =	ACP_Lecture

$(TARGET):	$(OBJS)
	$(CXX) -o $(TARGET) $(OBJS) $(LIBS)

all:	$(TARGET)

clean:
	rm -f $(OBJS) $(TARGET)
