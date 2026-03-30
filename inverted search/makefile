var:=$(patsubst %.c, %.o, $(wildcard *.c))
Search.exe: $(var)
	gcc -o $@ $^
clean:
	rm *.o *.exe