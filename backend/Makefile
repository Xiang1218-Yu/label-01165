# 水电煤气管理系统 Makefile

CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = utility_system
SOURCES = main.cpp utility_system.cpp utils.cpp price_standard.cpp user.cpp meter_record.cpp
HEADERS = utility_system.h utils.h price_standard.h user.h meter_record.h

# 默认目标
all: $(TARGET)

# 链接
$(TARGET): main.o utility_system.o utils.o price_standard.o user.o meter_record.o
	$(CXX) $(CXXFLAGS) -o $@ $^

# 编译main.cpp
main.o: main.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -c main.cpp

# 编译utility_system.cpp
utility_system.o: utility_system.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -c utility_system.cpp

# 编译utils.cpp
utils.o: utils.cpp utils.h
	$(CXX) $(CXXFLAGS) -c utils.cpp

# 编译price_standard.cpp
price_standard.o: price_standard.cpp price_standard.h
	$(CXX) $(CXXFLAGS) -c price_standard.cpp

# 编译user.cpp
user.o: user.cpp user.h price_standard.h
	$(CXX) $(CXXFLAGS) -c user.cpp

# 编译meter_record.cpp
meter_record.o: meter_record.cpp meter_record.h
	$(CXX) $(CXXFLAGS) -c meter_record.cpp

# 清理
clean:
	rm -f *.o $(TARGET)

# 运行
run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
