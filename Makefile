BUILD = build
EXE_DIR = exe
CFLAGS = -Icomponents/calc -Icomponents/main_app -Icomponents/test

APP_EXE = $(EXE_DIR)/app.exe
TEST_EXE = $(EXE_DIR)/test.exe

SRC_APP = $(wildcard components/calc/*.c) $(wildcard components/main_app/*.c)
SRC_TEST = $(wildcard test/*.c)
SRC_CALC = $(wildcard components/calc/*.c)

APP_OBJ = $(patsubst %.c,$(BUILD)/%.o,$(notdir $(SRC_APP)) )
TEST_OBJ = $(patsubst %.c,$(BUILD)/%.o,$(notdir $(SRC_TEST)) )

all: $(APP_EXE) $(TEST_EXE)

app : $(APP_EXE)

test : $(TEST_EXE)


# Make sure directories exist
$(BUILD):
	mkdir -p $(BUILD)

$(EXE_DIR):
	mkdir -p $(EXE_DIR)

# Compile .c -> .o
$(BUILD)/%.o: components/calc/%.c | $(BUILD)
	gcc $(CFLAGS) -c $< -o $@

$(BUILD)/%.o : components/main_app/%.c | $(BUILD)
	gcc $(CFLAGS) -c $< -o $@

$(BUILD)/%.o : test/%.c
	gcc $(CFLAGS) -c $< -o $@

# Link executables
$(APP_EXE): $(APP_OBJ) | $(EXE_DIR)
	gcc $^ -o $@

$(TEST_EXE): $(TEST_OBJ) $(SRC_CALC) | $(EXE_DIR)
	gcc $^ -o $@

clean:
	rm -rf $(BUILD)/* $(EXE_DIR)/*

.PHONY:printAPPOBJ
printAPPOBJ:
	echo $(APP_OBJ)

.PHONY:printAPPSRC
printAPPSRC:
	echo $(SRC_APP)

.PHONY:printTESTOBJ
printTESTOBJ:
	echo $(TEST_OBJ)

.PHONY:printTESTSRC
printTESTSRC:
	echo $(SRC_TEST)
