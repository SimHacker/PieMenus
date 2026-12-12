all: glass tntglass

glass: glass.c glass.h
	cc -o glass glass.c ${NEWSHOME}/lib/libcps.a -I${NEWSHOME}/include -I${NEWSHOME}/include/NeWS -I.

glass.h: glass.cps
	cps glass.cps

tntglass: tntglass.c tntglass.h
	cc -DTNT -o tntglass tntglass.c ${NEWSHOME}/lib/libcps.a -I${NEWSHOME}/include -I${NEWSHOME}/include/NeWS -I.

tntglass.h: tntglass.cps
	cps tntglass.cps

clean:
	rm -f glass glass.o glass.h tntglass tntglass.o tntglass.h core *~ *.BAK
