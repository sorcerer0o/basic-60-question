CC = clang
CFLAGS = -Wall -Wextra -std=c11 -g
LDLIBS = -lm

SRC_DIR = src
BUILD_DIR = build
SRCS = $(wildcard $(SRC_DIR)/*.c)
TARGETS = $(patsubst $(SRC_DIR)/%.c, $(BUILD_DIR)/%, $(SRCS))
BASENAMES = $(notdir $(SRCS))

.PHONY: all clean rebuild run $(BASENAMES)

all: $(TARGETS)

$(BUILD_DIR)/%: $(SRC_DIR)/%.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) $< -o $@ $(LDLIBS)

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

# make 6.c  → compile src/6.c → build/6
$(BASENAMES):
	$(CC) $(CFLAGS) $(SRC_DIR)/$@ -o $(BUILD_DIR)/$(basename $@) $(LDLIBS)
