all: fontconvert

CC     = gcc
CFLAGS = -Wall -IC:/mingw64/include/freetype2 -IC:/mingw64/include
LIBS   = -lfreetype

fontconvert: fontconvert.c
	$(CC) $(CFLAGS) $< $(LIBS) -o $@
	strip $@

clean:
	rm -f fontconvert
