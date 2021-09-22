all: main.cpp Game_Board.cpp Knights_Tour.cpp Space.cpp
	g++ main.cpp Game_Board.cpp Knights_Tour.cpp Space.cpp

run: main.cpp Game_Board.cpp Knights_Tour.cpp Space.cpp
	g++ main.cpp Game_Board.cpp Knights_Tour.cpp Space.cpp
	./a.out

clean:
	rm -f a.out