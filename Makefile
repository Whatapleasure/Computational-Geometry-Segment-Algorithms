OPTIONS = -Wall -std=c++11 -I. -c
all: main.o OutilsCreationImage.o
	g++ main.o OutilsCreationImage.o -o main
main.o :
	g++ $(OPTIONS) main.cpp
OutilsCreationImage.o :
	g++ $(OPTIONS) OutilsCreationImage.cpp