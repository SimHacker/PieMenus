CODE= piemenu.ps pullout.ps overlay.ps pointer.ps mics.ps cyber.ps
DOC= README cyber.doc
STUFF= ${DOC} ${CODE}

all:	${STUFF}
	-rm -f cyber.shar*
	makescript ${STUFF} > cyber.shar
	compress cyber.shar
	uuencode cyber.shar.Z < cyber.shar.Z > cyber.shar.Z.uu
	split cyber.shar.Z.uu cyber.shar.Z.uu.
	rm cyber.shar.Z cyber.shar.Z.uu

get:
	rcp tumtum:n/NeWS/{`echo ${CODE} | tr ' ' ','`} .
