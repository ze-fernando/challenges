CXX      ?= g++
CXXFLAGS ?= -std=c++20 -Wall -Wextra -O2
BUILD_DIR := build

# Uso: make run SRC=src/main.cpp
# Ou:  make SRC=src/main.cpp
.PHONY: run clean

run: $(SRC)
	@if [ -z "$(SRC)" ]; then \
		echo "Erro: informe o arquivo com SRC=caminho/arquivo.cpp"; \
		exit 1; \
	fi
	@mkdir -p $(BUILD_DIR)
	$(eval BIN := $(BUILD_DIR)/$(basename $(notdir $(SRC))))
	$(CXX) $(CXXFLAGS) "$(SRC)" -o "$(BIN)"
	./"$(BIN)"

clean:
	rm -rf $(BUILD_DIR)
