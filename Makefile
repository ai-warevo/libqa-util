BUILD_DIR = build
CMAKE_FLAGS = -DCMAKE_BUILD_TYPE=Release

.PHONY: all configure build clean run-proxy

all: build

configure:
	cmake -B $(BUILD_DIR) -S . $(CMAKE_FLAGS)

build: configure
	cmake --build $(BUILD_DIR)

run-proxy: build
	@echo "--- Запуск прокси-бинарника ---"
	@if [ -f $(BUILD_DIR)/util ]; then \
		$(BUILD_DIR)/util --text "Hello"; \
	else \
		$(BUILD_DIR)/Debug/util.exe --text "Hello"; \
	fi
	@echo ""

clean:
	rm -rf $(BUILD_DIR)
