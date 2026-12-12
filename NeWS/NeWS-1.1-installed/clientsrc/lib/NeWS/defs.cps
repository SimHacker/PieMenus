%
% This file is a product of Sun Microsystems, Inc. and is provided for
% unrestricted use provided that this legend is included on all tape
% media and as a part of the software program in whole or part.  Users
% may copy or modify this file without charge, but are not authorized to
% license or distribute it to anyone else except as part of a product
% or program developed by the user.
% 
% THIS FILE IS PROVIDED AS IS WITH NO WARRANTIES OF ANY KIND INCLUDING THE
% WARRANTIES OF DESIGN, MERCHANTIBILITY AND FITNESS FOR A PARTICULAR
% PURPOSE, OR ARISING FROM A COURSE OF DEALING, USAGE OR TRADE PRACTICE.
% 
% This file is provided with no support and without any obligation on the
% part of Sun Microsystems, Inc. to assist in its use, correction,
% modification or enhancement.
% 
% SUN MICROSYSTEMS, INC. SHALL HAVE NO LIABILITY WITH RESPECT TO THE
% INFRINGEMENT OF COPYRIGHTS, TRADE SECRETS OR ANY PATENTS BY THIS FILE
% OR ANY PART THEREOF.
% 
% In no event will Sun Microsystems, Inc. be liable for any lost revenue
% or profits or other special, indirect and consequential damages, even
% if Sun has been advised of the possibility of such damages.
% 
% Sun Microsystems, Inc.
% 2550 Garcia Avenue
% Mountain View, California  94043
%
%
% "@(#)defs.cps 9.4 88/02/10
%
% Copyright (c) 1985 by Sun Microsystems, Inc.
%


C: #define _CPS_SEENDEFS
C: #ifndef FILE
C: #include <stdio.h>
C: #endif
C: #ifndef PSFILE
C: #include <psio.h>
C: #endif
C: extern PSFILE *PostScript, *PostScriptInput;
C: PSFILE *ps_open_PostScript();
C: #define ps_flush_PostScript() (psio_flush(PostScript),(psio_error(PostScript) ? exit(0) : 0))
C: #define ps_close_PostScript() (psio_close(PostScript),PostScript = 0)
cdef ps_moveto(x,y) x y moveto
cdef ps_rmoveto(x,y) x y rmoveto
cdef ps_lineto(x,y) x y lineto
cdef ps_rlineto(x,y) x y rlineto
cdef ps_closepath() closepath
cdef ps_arc(x,y,r,a0,a1) x y r a0 a1 arc
cdef ps_stroke() stroke
cdef ps_fill() fill
cdef ps_show(string s) s show
cdef ps_cshow(cstring s) s show
cdef ps_findfont(string f) f findfont
cdef ps_scalefont(n) n scalefont
cdef ps_setfont() setfont
cdef ps_gsave() gsave
cdef ps_grestore() grestore
C: extern int ps_next_user_token;
C: #define ps_define_stack_token(u) ps_DO_defuser(u/**/_token = ps_next_user_token++)
C: #define ps_define_value_token(u) (pprintf(PostScript, "/u load ", sizeof "/u load " - 1), \
C:				     ps_define_stack_token(u))
C: #define ps_define_word_token(u) (pprintf(PostScript, "/u cvx ", sizeof "/u cvx " - 1), \
C:				    ps_define_stack_token(u))
cdef ps_DO_defuser(usertoken) usertoken setfileinputtoken
cdef ps_DO_finddef(string font,usertoken) font findfont
			usertoken setfileinputtoken
C: #define ps_finddef(font,usertoken) ps_DO_finddef(font,(usertoken)=ps_next_user_token++)
cdef ps_DO_scaledef(token font,scale,usertoken) font scale scalefont
			usertoken setfileinputtoken
C: #define ps_scaledef(font,scale,usertoken) ps_DO_scaledef(font,scale,(usertoken) = ps_next_user_token++)
cdef ps_usetfont(token font) font setfont
