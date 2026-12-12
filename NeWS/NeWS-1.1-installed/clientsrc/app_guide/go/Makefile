#
# This file is a product of Sun Microsystems, Inc. and is provided for
# unrestricted use provided that this legend is included on all tape
# media and as a part of the software program in whole or part.  Users
# may copy or modify this file without charge, but are not authorized to
# license or distribute it to anyone else except as part of a product
# or program developed by the user.
# 
# THIS FILE IS PROVIDED AS IS WITH NO WARRANTIES OF ANY KIND INCLUDING THE
# WARRANTIES OF DESIGN, MERCHANTIBILITY AND FITNESS FOR A PARTICULAR
# PURPOSE, OR ARISING FROM A COURSE OF DEALING, USAGE OR TRADE PRACTICE.
# 
# This file is provided with no support and without any obligation on the
# part of Sun Microsystems, Inc. to assist in its use, correction,
# modification or enhancement.
# 
# SUN MICROSYSTEMS, INC. SHALL HAVE NO LIABILITY WITH RESPECT TO THE
# INFRINGEMENT OF COPYRIGHTS, TRADE SECRETS OR ANY PATENTS BY THIS FILE
# OR ANY PART THEREOF.
# 
# In no event will Sun Microsystems, Inc. be liable for any lost revenue
# or profits or other special, indirect and consequential damages, even
# if Sun has been advised of the possibility of such damages.
# 
# Sun Microsystems, Inc.
# 2550 Garcia Avenue
# Mountain View, California  94043
#
#
# @(#)Makefile.go 1.4 88/01/18
#
# Copyright (c) 1988 by Sun Microsystems, Inc.
#

COMPILER=/bin/cc -g -o 
CFLAGS=-g -I${NEWSHOME}/include
CPS= ${NEWSHOME}/bin/cps
LIBS = ${NEWSHOME}/lib/libcps.a

all: go3 go4 go5 go6

go3: go3.o
	${COMPILER} go3 go3.o ${LIBS}

go3.o: go3.h go3.c

go3.h: go3.cps
	${CPS} go3.cps

go4: go4.o
	${COMPILER} go4 go4.o ${LIBS}

go4.o: go4.h go4.c

go4.h: go4.cps
	${CPS} go4.cps

go5: go5.o
	${COMPILER} go5 go5.o ${LIBS}

go5.o: go5.h go5.c

go5.h: go5.cps
	${CPS} go5.cps

go6: go6.o
	${COMPILER} go6 go6.o ${LIBS}

go6.o: go6.h go6.c

go6.h: go6.cps
	${CPS} go6.cps

clean:
	rm -f go3 go4 go5 go6 *.o *.h
