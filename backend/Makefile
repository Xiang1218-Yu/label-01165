# 水电煤气管理系统 Makefile (模块化版本)

CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -I.
TARGET = utility_system

# 源文件列表
SOURCES = main.cpp \
          modules/common.cpp \
          modules/user.cpp \
          modules/price_standard.cpp \
          modules/meter_record.cpp \
          modules/utility_management_system.cpp

# 头文件列表
HEADERS = modules/common.h \
          modules/user.h \
          modules/price_standard.h \
          modules/meter_record.h \
          modules/utility_management_system.h

# 对象文件列表
OBJECTS = $(SOURCES:.cpp=.o)

# 默认目标
all: $(TARGET)

# 链接
$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $@ $^

# 编译规则
%.o: %.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# 清理
clean:
	rm -f *.o modules/*.o $(TARGET)

# 运行
run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
