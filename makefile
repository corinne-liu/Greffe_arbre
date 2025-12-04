CC = gcc
CFLAGS = -std=c17 -Wall -Wfatal-errors -pedantic -g

saage: main.o saage.o greffe.o arbres_binaires.o
	${CC} $^ -o $@

arbres_binaires.o: arbres_binaires.c arbres_binaires.h
	${CC} ${CFLAGS} -c arbres_binaires.c -o arbres_binaires.o

greffe.o: greffe.c greffe.h arbres_binaires.h
	${CC} ${CFLAGS} -c greffe.c -o greffe.o

saage.o: saage.c saage.h arbres_binaires.h
	${CC} ${CFLAGS} -c saage.c -o saage.o

main.o: main.c arbres_binaires.h greffe.h saage.h
	${CC} ${CFLAGS} -c main.c -o main.o

clean:
	rm -f *.o saage