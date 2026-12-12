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

/*
 * 	keydefs.h 1.2 88/01/18
 *
 *	Copyright (c) 1987 by Sun Microsystems, Inc.
 *	James Gosling 12/18/87
 *
 */

/* keydefs.h */
 
#define KC_KEYPAD_0 256
#define KC_CURSOR_LEFT 300
#define KC_PF1 512
#define KC_F1 513
#define KC_F2 514
#define KC_F3 515
#define KC_F4 516
#define KC_F5 517
#define KC_F6 518
#define KC_F7 519
#define KC_F8 520
#define KC_F9 521
#define KC_F10 522
#define KC_F11 523
#define KC_F12 524
#define KC_F13 525
#define KC_F14 526
#define KC_F15 527
#define KC_F16 528
#define KC_F17 529
#define KC_F18 530
#define KC_F19 531
#define KC_F20 532
#define KC_E1 533
#define KC_E2 534
#define KC_E3 535
#define KC_E4 536
#define KC_E5 537
#define KC_E6 538

#define IsKeypadKey(c) (KC_KEYPAD_0 <= (c) && (c) < KC_CURSOR_LEFT)
#define IsFunctionKey(c) (KC_PF1 <= (c))
#define IsPFKey(c) (KC_PF1 <= (c))
#define IsCursorKey(c) (KC_CURSOR_LEFT <= (c) && (c) < KC_PF1)
