CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -I.
LDLIBS = -lcsfml-graphics -lcsfml-window -lcsfml-system -lm
all: testLine fractalTree colorFractal curvalevy
testLine: turtlec.c examples/testLine.c turtlec.h
	$(CC) $(CFLAGS) turtlec.c examples/testLine.c -o testLine $(LDLIBS)
fractalTree: turtlec.c examples/fractalTree.c turtlec.h
	$(CC) $(CFLAGS) turtlec.c examples/fractalTree.c -o fractalTree $(LDLIBS)
colorFractal: turtlec.c examples/colorFractal.c turtlec.h
	$(CC) $(CFLAGS) turtlec.c examples/colorFractal.c -o colorFractal $(LDLIBS)
curvalevy: turtlec.c examples/curvalevy.c turtlec.h
	$(CC) $(CFLAGS) turtlec.c examples/curvalevy.c -o curvalevy $(LDLIBS)
clean:
	rm -f testLine fractalTree colorFractal curvalevy
