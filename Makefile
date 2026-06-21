CXX=g++
CXXFLAGS=-std=c++17

all: app

app:
	$(CXX) $(CXXFLAGS) Student.cpp GraduateStudent.cpp main.cpp -o app

test:
	$(CXX) $(CXXFLAGS) Student.cpp test.cpp -o test
	./test

clean:
	rm -f app test