OBJ:= $(patsubst %.c,%.o,$(wildcard *.c))
LSB_stego.exe : $(OBJ)
	gcc -o $@ $^
clean :
	rm*.exe*.o