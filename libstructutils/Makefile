TARGET=libstructutils.a
CC=gcc

OBJECTS=libfilterinput.o libfillstruct.o libfree.o libdebug.o


$(TARGET): $(OBJECTS)
	ar rc $(TARGET) $(OBJECTS)



$(OBJECTS): %.o: %.c
	$(CC) -shared -c -fPIC $^ -o $@


clean:
	rm -f  *.o *.a
