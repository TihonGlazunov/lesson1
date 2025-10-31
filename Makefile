buildall: main

main: main.cpp
	g++ -Wpedantic -o main main.cpp

less2: less2.cpp
	g++ -Wpedantic -o less2 less2.cpp

clean:
	rm -rf main
