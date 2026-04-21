.PHONY: build run clean re

build:
	cmake -B build -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
	cmake --build build

run: build
	./build/IDK-ill-figure-it-out-later

clean:
	rm -rf build

re: clean build
