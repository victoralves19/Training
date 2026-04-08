main: main.o io.o
	g++ main.o io.o -o main

main.o: main.cpp
	g++ -c main.cpp

io.o: io.cpp
	g++ -c io.cpp

test: main
	./main

clean:
	rm -f main main.o io.o