/*
 * This file is a product of Sun Microsystems, Inc. and is provided for
 * unrestricted use provided that this legend is included on all tape
 * media and as a part of the software program in whole or part.  Users
 * may copy or modify this file without charge, but are not authorized to
 * license or distribute it to anyone else except as part of a product
 * or program developed by the user.
 * 
 * THIS FILE IS PROVIDED AS IS WITH NO WARRANTIES OF ANY KIND INCLUDING THE
 * WARRANTIES OF DESIGN, MERCHANTIBILITY AND FITNESS FOR A PARTICULAR
 * PURPOSE, OR ARISING FROM A COURSE OF DEALING, USAGE OR TRADE PRACTICE.
 * 
 * This file is provided with no support and without any obligation on the
 * part of Sun Microsystems, Inc. to assist in its use, correction,
 * modification or enhancement.
 * 
 * SUN MICROSYSTEMS, INC. SHALL HAVE NO LIABILITY WITH RESPECT TO THE
 * INFRINGEMENT OF COPYRIGHTS, TRADE SECRETS OR ANY PATENTS BY THIS FILE
 * OR ANY PART THEREOF.
 * 
 * In no event will Sun Microsystems, Inc. be liable for any lost revenue
 * or profits or other special, indirect and consequential damages, even
 * if Sun has been advised of the possibility of such damages.
 * 
 * Sun Microsystems, Inc.
 * 2550 Garcia Avenue
 * Mountain View, California  94043
 */

#ifndef lint
static	char sccsid[] = "@(#)go4.c 9.3 88/01/18 Copyright 1987 Sun Micro";
#endif

/*
 * Copyright (c) 1987 by Sun Microsystems, Inc.
 */

#include "go4.h"

main ()
{
    int id;

    /* open connection to server */
    if (ps_open_PostScript() == 0) {
        fprintf (stderr,"Cannot connect to NeWS server\n");
        exit (1);
    }

    /* load routines into buffer */
    initialize ();

    /* execute them */
    execute ();

    /* let us know when done */
    while (!psio_error(PostScriptInput)) {
        if (get_damage(&id)) {
           draw_board(id);
           repaired(id);
        } else if (done() || (psio_eof(PostScriptInput)) ) {
           printf ("Task completed\n");
           break;
        }
        else 
           printf ("We're doing something else\n");
    }

    /* close the connection to the server */
    ps_close_PostScript();
    exit(0);
}
