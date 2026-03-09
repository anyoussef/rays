all:
	gcc -Wall -Werror -g -o ray ray.c `sdl2-config --cflags --libs`
clean:
	rm -rf ray
