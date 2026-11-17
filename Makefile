CC := gcc

#目录
SRC_DIR := src
INC_DIR := inc
OBJ_DIR := obj
OUT_DIR := output

TARGET := $(OUT_DIR)/rb_demo

SRCS := $(wildcard $(SRC_DIR)/*.c)
OBJS := $(patsubst $(SRC_DIR)/%.c, $(OBJ_DIR)/%.o, $(SRCS))
DEPS := $(OBJS:.o=.d)

CFLAGS += -I$(INC_DIR)
CFLAGS += -MMD -MP

LDFLAGS :=
LDLIBS := 

.PHONY:all clean

$(TARGET):$(OBJS) | $(OUT_DIR)
	$(CC) $(OBJS) -o $@ $(LDFLAGS) $(LDLIBS)
	
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c | $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@
	
$(OUT_DIR):
	mkdir -p $@
	
$(OBJ_DIR):
	mkdir -p $@
	
clean:
	rm -rf $(OUT_DIR) $(OBJ_DIR)
	

