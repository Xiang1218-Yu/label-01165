# 水电煤气管理系统 Makefile

CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = utility_system
SOURCES = main.cpp utility_system.cpp common.cpp user.cpp meter_record.cpp price_standard.cpp menu.cpp
HEADERS = utility_system.h common.h user.h meter_record.h price_standard.h menu.h
OBJECTS = $(SOURCES:.cpp=.o)

# 默认目标
all: $(TARGET)

# 链接
$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $@ $^

# 通用编译规则
%.o: %.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -c $<

# 清理
clean:
	rm -f *.o $(TARGET)

# 运行
run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
