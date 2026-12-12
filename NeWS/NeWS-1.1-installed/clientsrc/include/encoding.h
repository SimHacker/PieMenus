/*	@(#)encoding.h 9.2 88/01/19 SMI	*/

/*
 * Copyright (c) 1984 by Sun Microsystems, Inc.
 */

/*
	Definitions for the compressed PostScript encoding.

	encoding.h, Mon Apr  8 14:21:45 1985

		James Gosling,
		Sun Microsystems
 */

#define enc_mask		0360
#define enc_int			0200/* 16 */
#define	enc_short_string	0220/* 16 */
#define	enc_string		0240/* 4 */
#define enc_IEEEfloat		0244/* 1 */
#define enc_IEEEdouble		0245/* 1 */
#define enc_syscommon2		0246/* 1 */
#define enc_lusercommon		0247/* 4 */
/* 9 free */
#define enc_syscommon		0260/* 32 */
#define enc_usercommon		0320/* 32 */
/* 16 free */


/* Special tokens for server->client communication */
#define enc_tag			enc_syscommon
#define enc_nonobject		enc_syscommon+1
#define enc_array		enc_syscommon+2/* 4 */
