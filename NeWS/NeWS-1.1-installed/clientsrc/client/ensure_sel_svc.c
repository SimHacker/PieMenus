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

static char sccsid[] = "@(#) ensure_sel_svc.c 9.2 88/01/18";

/*    ensure_sel_svc.c:
 *	start a selection service if there isn't one already
 *	Jerry Farrell Fri Apr 24 22:34:53 PDT 1987
 */

#include <stdio.h>
#include <sys/types.h>
#include <sunwindow/attr.h>
#include <sunwindow/notify.h>
#include <suntool/selection_svc.h>
#include <suntool/selection_attributes.h>

Notify_func
notify_set_input_func(client, proc, fd)	/* fake a notifier */
    caddr_t         client;
    Notify_func     proc;
    int             fd;
{
    return NOTIFY_FUNC_NULL;
}

static Seln_result
nullproc()
{
}

main(argc, argv)
    int             argc;
    char          **argv;
{
    int             timeout = 3;
    Seln_client     result;

    switch (--argc) {
      case 0:
	break;
      case 1:
	timeout = atoi(*++argv);
	if (timeout > 0 || **argv == '0')
	    break;				/* ELSE FALL THROUGH */
      default:
	fprintf(stderr, "usage: ensure_sel_svc [timeout]\n");
	exit(1);
    }
    seln_use_timeout(timeout);
    result = seln_create(nullproc, nullproc, 0);
    if (result == 0)
	system("selection_svc &");
    exit(0);
}
