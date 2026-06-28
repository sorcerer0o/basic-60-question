CXX = clang++
CXXFLAGS = -Wall -Wextra -std=c++17 -g
LDLIBS =

SRC_DIR = src
BUILD_DIR = build
SRCS = $(wildcard $(SRC_DIR)/*.cpp)
TARGETS = $(patsubst $(SRC_DIR)/%.cpp, $(BUILD_DIR)/%, $(SRCS))
BASENAMES = $(notdir $(SRCS))

.PHONY: all clean rebuild run $(BASENAMES)

all: $(TARGETS)

$(BUILD_DIR)/%: $(SRC_DIR)/%.cpp | $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) $< -o $@ $(LDLIBS)

$(BUILD_DIR):
	mkdir -p $@

clean:
	rm -f $(BUILD_DIR)/*

rebuild: clean all

run: $(TARGETS)
	@for t in $(TARGETS); do \
		echo "=== $$(basename $$t) ==="; \
		$$t; \
		echo; \
	done

# make 6.cpp  → compile src/6.cpp → build/6
$(BASENAMES):
	$(CXX) $(CXXFLAGS) $(SRC_DIR)/$@ -o $(BUILD_DIR)/$(basename $@) $(LDLIBS)
