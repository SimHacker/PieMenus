# include "stdio.h"
# define U(x) x
# define NLSTATE yyprevious=YYNEWLINE
# define BEGIN yybgin = yysvec + 1 +
# define INITIAL 0
# define YYLERR yysvec
# define YYSTATE (yyestate-yysvec-1)
# define YYOPTIM 1
# define YYLMAX BUFSIZ
# define output(c) putc(c,yyout)
# define input() (((yytchar=yysptr>yysbuf?U(*--yysptr):getc(yyin))==10?(yylineno++,yytchar):yytchar)==EOF?0:yytchar)
# define unput(c) {yytchar= (c);if(yytchar=='\n')yylineno--;*yysptr++=yytchar;}
# define yymore() (yymorfg=1)
# define ECHO fprintf(yyout, "%s",yytext)
# define REJECT { nstr = yyreject(); goto yyfussy;}
int yyleng; extern char yytext[];
int yymorfg;
extern char *yysptr, yysbuf[];
int yytchar;
FILE *yyin = {stdin}, *yyout = {stdout};
extern int yylineno;
struct yysvf { 
	struct yywork *yystoff;
	struct yysvf *yyother;
	int *yystops;};
struct yysvf *yyestate;
extern struct yysvf yysvec[], *yybgin;
#include "y.tab.h"
#include <strings.h>
#ifndef YYSTYPE
#define YYSTYPE int
#endif
extern YYSTYPE yylval;
extern char *malloc();
extern int line_no;
char *copytext();
# define YYNEWLINE 10
yylex(){
int nstr; extern int yyprevious;
while((nstr = yylook()) >= 0)
yyfussy: switch(nstr){
case 0:
if(yywrap()) return(0); break;
case 1:
          { }
break;
case 2:
        { ECHO; return(CDEF); }
break;
case 3:
       { ECHO; return(DEFINE); }
break;
case 4:
            { ECHO; return(C); }
break;
case 5:
        { ECHO; return(FLOAT); }
break;
case 6:
          { ECHO; return(INT); }
break;
case 7:
       { ECHO; return(STRING); }
break;
case 8:
	{ yylval = (YYSTYPE)copytext(); return(IDENT); }
break;
case 9:
            { ECHO; yylval = (YYSTYPE)copytext(); return(NUMBER); }
break;
case 10:
           { ECHO; return(RARROW); }
break;
case 11:
	{ ECHO; return('('); }
break;
case 12:
	{ ECHO; return(','); }
break;
case 13:
	{ ECHO; return(')'); }
break;
case 14:
            { ECHO; return('#'); }
break;
case 15:
            { ECHO; return(':'); }
break;
case 16:
             { ECHO; line_no++; }
break;
case 17:
        { ECHO; }
break;
case -1:
break;
default:
fprintf(yyout,"bad switch yylook %d",nstr);
} return(0); }
/* end of yylex */
char *copytext()
{
    char *s;

    s = (char *)malloc((unsigned)(strlen(yytext) + 1));
    return(strcpy(s, yytext));
}





int yyvstop[] = {
0,

9,
0,

9,
0,

17,
0,

16,
0,

14,
17,
0,

1,
17,
0,

11,
17,
0,

13,
17,
0,

9,
17,
0,

12,
17,
0,

15,
17,
0,

17,
0,

8,
17,
0,

4,
8,
17,
0,

8,
17,
0,

8,
17,
0,

8,
17,
0,

8,
17,
0,

8,
17,
0,

1,
0,

9,
0,

10,
0,

8,
0,

8,
0,

8,
0,

8,
0,

8,
0,

8,
0,

8,
0,

8,
0,

8,
0,

6,
8,
0,

8,
0,

2,
8,
0,

8,
0,

8,
0,

8,
0,

8,
0,

5,
8,
0,

8,
0,

3,
8,
0,

7,
8,
0,
0};
# define YYTYPE char
struct yywork { YYTYPE verify, advance; } yycrank[] = {
0,0,	0,0,	1,3,	0,0,	
0,0,	6,20,	0,0,	0,0,	
0,0,	0,0,	0,0,	1,4,	
20,0,	0,0,	6,0,	0,0,	
0,0,	0,0,	0,0,	0,0,	
0,0,	0,0,	0,0,	0,0,	
0,0,	0,0,	0,0,	0,0,	
0,0,	0,0,	0,0,	0,0,	
0,0,	0,0,	0,0,	0,0,	
1,5,	0,0,	1,6,	0,0,	
0,0,	1,7,	1,8,	0,0,	
1,9,	1,10,	1,9,	1,9,	
0,0,	1,9,	0,0,	0,0,	
6,20,	0,0,	0,0,	0,0,	
0,0,	0,0,	0,0,	1,11,	
0,0,	0,0,	1,12,	12,22,	
0,0,	2,5,	1,13,	2,6,	
1,14,	6,20,	2,7,	2,8,	
0,0,	2,9,	2,10,	2,9,	
2,9,	0,0,	0,0,	0,0,	
0,0,	0,0,	0,0,	0,0,	
0,0,	0,0,	0,0,	0,0,	
2,11,	0,0,	0,0,	2,12,	
0,0,	0,0,	0,0,	0,0,	
0,0,	2,14,	0,0,	0,0,	
1,15,	1,16,	15,24,	1,17,	
16,25,	24,29,	1,18,	25,30,	
29,34,	17,26,	31,36,	18,27,	
26,31,	30,35,	33,37,	9,21,	
1,19,	9,21,	9,21,	9,21,	
9,21,	9,21,	9,21,	9,21,	
9,21,	9,21,	9,21,	19,28,	
27,32,	2,15,	2,16,	28,33,	
2,17,	35,38,	36,39,	2,18,	
37,40,	38,41,	40,42,	0,0,	
0,0,	0,0,	0,0,	13,23,	
0,0,	2,19,	13,23,	13,23,	
13,23,	13,23,	13,23,	13,23,	
13,23,	13,23,	13,23,	13,23,	
0,0,	0,0,	0,0,	0,0,	
0,0,	0,0,	0,0,	13,23,	
13,23,	13,23,	13,23,	13,23,	
13,23,	13,23,	13,23,	13,23,	
13,23,	13,23,	13,23,	13,23,	
13,23,	13,23,	13,23,	13,23,	
13,23,	13,23,	13,23,	13,23,	
13,23,	13,23,	13,23,	13,23,	
13,23,	0,0,	0,0,	0,0,	
0,0,	13,23,	0,0,	13,23,	
13,23,	13,23,	13,23,	13,23,	
13,23,	13,23,	13,23,	13,23,	
13,23,	13,23,	13,23,	13,23,	
13,23,	13,23,	13,23,	13,23,	
13,23,	13,23,	13,23,	13,23,	
13,23,	13,23,	13,23,	13,23,	
13,23,	0,0,	0,0,	0,0,	
0,0};
struct yysvf yysvec[] = {
0,	0,	0,
yycrank+-1,	0,		yyvstop+1,
yycrank+-30,	yysvec+1,	yyvstop+3,
yycrank+0,	0,		yyvstop+5,
yycrank+0,	0,		yyvstop+7,
yycrank+0,	0,		yyvstop+9,
yycrank+-4,	0,		yyvstop+12,
yycrank+0,	0,		yyvstop+15,
yycrank+0,	0,		yyvstop+18,
yycrank+69,	0,		yyvstop+21,
yycrank+0,	0,		yyvstop+24,
yycrank+0,	0,		yyvstop+27,
yycrank+1,	0,		yyvstop+30,
yycrank+98,	0,		yyvstop+32,
yycrank+0,	yysvec+13,	yyvstop+35,
yycrank+2,	yysvec+13,	yyvstop+39,
yycrank+3,	yysvec+13,	yyvstop+42,
yycrank+1,	yysvec+13,	yyvstop+45,
yycrank+1,	yysvec+13,	yyvstop+48,
yycrank+11,	yysvec+13,	yyvstop+51,
yycrank+-2,	yysvec+6,	yyvstop+54,
yycrank+0,	yysvec+9,	yyvstop+56,
yycrank+0,	0,		yyvstop+58,
yycrank+0,	yysvec+13,	yyvstop+60,
yycrank+4,	yysvec+13,	yyvstop+62,
yycrank+5,	yysvec+13,	yyvstop+64,
yycrank+1,	yysvec+13,	yyvstop+66,
yycrank+12,	yysvec+13,	yyvstop+68,
yycrank+17,	yysvec+13,	yyvstop+70,
yycrank+6,	yysvec+13,	yyvstop+72,
yycrank+8,	yysvec+13,	yyvstop+74,
yycrank+13,	yysvec+13,	yyvstop+76,
yycrank+0,	yysvec+13,	yyvstop+78,
yycrank+9,	yysvec+13,	yyvstop+81,
yycrank+0,	yysvec+13,	yyvstop+83,
yycrank+23,	yysvec+13,	yyvstop+86,
yycrank+18,	yysvec+13,	yyvstop+88,
yycrank+26,	yysvec+13,	yyvstop+90,
yycrank+36,	yysvec+13,	yyvstop+92,
yycrank+0,	yysvec+13,	yyvstop+94,
yycrank+35,	yysvec+13,	yyvstop+97,
yycrank+0,	yysvec+13,	yyvstop+99,
yycrank+0,	yysvec+13,	yyvstop+102,
0,	0,	0};
struct yywork *yytop = yycrank+220;
struct yysvf *yybgin = yysvec+1;
char yymatch[] = {
00  ,01  ,01  ,01  ,01  ,01  ,01  ,01  ,
01  ,01  ,012 ,01  ,01  ,01  ,01  ,01  ,
01  ,01  ,01  ,01  ,01  ,01  ,01  ,01  ,
01  ,01  ,01  ,01  ,01  ,01  ,01  ,01  ,
01  ,01  ,01  ,01  ,01  ,01  ,01  ,01  ,
01  ,01  ,01  ,01  ,01  ,01  ,01  ,01  ,
'0' ,'0' ,'0' ,'0' ,'0' ,'0' ,'0' ,'0' ,
'0' ,'0' ,01  ,01  ,01  ,01  ,01  ,01  ,
01  ,'A' ,'A' ,'A' ,'A' ,'A' ,'A' ,'A' ,
'A' ,'A' ,'A' ,'A' ,'A' ,'A' ,'A' ,'A' ,
'A' ,'A' ,'A' ,'A' ,'A' ,'A' ,'A' ,'A' ,
'A' ,'A' ,'A' ,01  ,01  ,01  ,01  ,01  ,
01  ,'A' ,'A' ,'A' ,'A' ,'A' ,'A' ,'A' ,
'A' ,'A' ,'A' ,'A' ,'A' ,'A' ,'A' ,'A' ,
'A' ,'A' ,'A' ,'A' ,'A' ,'A' ,'A' ,'A' ,
'A' ,'A' ,'A' ,01  ,01  ,01  ,01  ,01  ,
0};
char yyextra[] = {
0,0,0,0,0,0,0,0,
0,0,0,0,0,0,0,0,
0,0,0,0,0,0,0,0,
0};
#ifndef lint
static	char ncform_sccsid[] = "@(#)ncform 1.6 88/02/08 SMI"; /* from S5R2 1.2 */
#endif

int yylineno =1;
# define YYU(x) x
# define NLSTATE yyprevious=YYNEWLINE
char yytext[YYLMAX];
struct yysvf *yylstate [YYLMAX], **yylsp, **yyolsp;
char yysbuf[YYLMAX];
char *yysptr = yysbuf;
int *yyfnd;
extern struct yysvf *yyestate;
int yyprevious = YYNEWLINE;
yylook(){
	register struct yysvf *yystate, **lsp;
	register struct yywork *yyt;
	struct yysvf *yyz;
	int yych, yyfirst;
	struct yywork *yyr;
# ifdef LEXDEBUG
	int debug;
# endif
	char *yylastch;
	/* start off machines */
# ifdef LEXDEBUG
	debug = 0;
# endif
	yyfirst=1;
	if (!yymorfg)
		yylastch = yytext;
	else {
		yymorfg=0;
		yylastch = yytext+yyleng;
		}
	for(;;){
		lsp = yylstate;
		yyestate = yystate = yybgin;
		if (yyprevious==YYNEWLINE) yystate++;
		for (;;){
# ifdef LEXDEBUG
			if(debug)fprintf(yyout,"state %d\n",yystate-yysvec-1);
# endif
			yyt = yystate->yystoff;
			if(yyt == yycrank && !yyfirst){  /* may not be any transitions */
				yyz = yystate->yyother;
				if(yyz == 0)break;
				if(yyz->yystoff == yycrank)break;
				}
			*yylastch++ = yych = input();
			yyfirst=0;
		tryagain:
# ifdef LEXDEBUG
			if(debug){
				fprintf(yyout,"char ");
				allprint(yych);
				putchar('\n');
				}
# endif
			yyr = yyt;
			if ( (int)yyt > (int)yycrank){
				yyt = yyr + yych;
				if (yyt <= yytop && yyt->verify+yysvec == yystate){
					if(yyt->advance+yysvec == YYLERR)	/* error transitions */
						{unput(*--yylastch);break;}
					*lsp++ = yystate = yyt->advance+yysvec;
					goto contin;
					}
				}
# ifdef YYOPTIM
			else if((int)yyt < (int)yycrank) {		/* r < yycrank */
				yyt = yyr = yycrank+(yycrank-yyt);
# ifdef LEXDEBUG
				if(debug)fprintf(yyout,"compressed state\n");
# endif
				yyt = yyt + yych;
				if(yyt <= yytop && yyt->verify+yysvec == yystate){
					if(yyt->advance+yysvec == YYLERR)	/* error transitions */
						{unput(*--yylastch);break;}
					*lsp++ = yystate = yyt->advance+yysvec;
					goto contin;
					}
				yyt = yyr + YYU(yymatch[yych]);
# ifdef LEXDEBUG
				if(debug){
					fprintf(yyout,"try fall back character ");
					allprint(YYU(yymatch[yych]));
					putchar('\n');
					}
# endif
				if(yyt <= yytop && yyt->verify+yysvec == yystate){
					if(yyt->advance+yysvec == YYLERR)	/* error transition */
						{unput(*--yylastch);break;}
					*lsp++ = yystate = yyt->advance+yysvec;
					goto contin;
					}
				}
			if ((yystate = yystate->yyother) && (yyt= yystate->yystoff) != yycrank){
# ifdef LEXDEBUG
				if(debug)fprintf(yyout,"fall back to state %d\n",yystate-yysvec-1);
# endif
				goto tryagain;
				}
# endif
			else
				{unput(*--yylastch);break;}
		contin:
# ifdef LEXDEBUG
			if(debug){
				fprintf(yyout,"state %d char ",yystate-yysvec-1);
				allprint(yych);
				putchar('\n');
				}
# endif
			;
			}
# ifdef LEXDEBUG
		if(debug){
			fprintf(yyout,"stopped at %d with ",*(lsp-1)-yysvec-1);
			allprint(yych);
			putchar('\n');
			}
# endif
		while (lsp-- > yylstate){
			*yylastch-- = 0;
			if (*lsp != 0 && (yyfnd= (*lsp)->yystops) && *yyfnd > 0){
				yyolsp = lsp;
				if(yyextra[*yyfnd]){		/* must backup */
					while(yyback((*lsp)->yystops,-*yyfnd) != 1 && lsp > yylstate){
						lsp--;
						unput(*yylastch--);
						}
					}
				yyprevious = YYU(*yylastch);
				yylsp = lsp;
				yyleng = yylastch-yytext+1;
				yytext[yyleng] = 0;
# ifdef LEXDEBUG
				if(debug){
					fprintf(yyout,"\nmatch ");
					sprint(yytext);
					fprintf(yyout," action %d\n",*yyfnd);
					}
# endif
				return(*yyfnd++);
				}
			unput(*yylastch);
			}
		if (yytext[0] == 0  /* && feof(yyin) */)
			{
			yysptr=yysbuf;
			return(0);
			}
		yyprevious = yytext[0] = input();
		if (yyprevious>0)
			output(yyprevious);
		yylastch=yytext;
# ifdef LEXDEBUG
		if(debug)putchar('\n');
# endif
		}
	}
yyback(p, m)
	int *p;
{
if (p==0) return(0);
while (*p)
	{
	if (*p++ == m)
		return(1);
	}
return(0);
}
	/* the following are only used in the lex library */
yyinput(){
	return(input());
	}
yyoutput(c)
  int c; {
	output(c);
	}
yyunput(c)
   int c; {
	unput(c);
	}
