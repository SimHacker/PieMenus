# The NeWS tape

Don Hopkins's collection of free NeWS software, kept at the University of Maryland from 1988 to
1991 and offered by anonymous ftp from tumtum.cs.umd.edu, for the Sun Users Group's tape of
donated software. Its own `README` (Don's) asks contributors for "unrestricted redistribution,
please!" and a Sun Users Group contribution form (`Contribution-Form`). Much of it was posted to
the NeWS-makers mailing list and comp.windows.news, which carried the same traffic.

Here as Don kept it, 1,520 files, dated July 1986 to December 1991 (most of them 1988 and 1989).
The top `Makefile` builds the tree into a tar for the ftp area (`/tumtum/ftp/NeWS`).

`TableOfContents` gives each entry's status: covered by a contribution form; "Good Grasshopper
NeWS 1.1 copyright"; its copyright notice says it can be redistributed; posted to
comp.windows.news, comp.lang.postscript or comp.windows.x; contributed by the author;
available from news-archive@sun.com; Sun's standard NeWS 1.1 copyright; based on sources from
NeWS 1.1, X11/NeWS or X11R3; made at Sun.

| Directory | What |
|---|---|
| `applications/` | calctool, ched, dviview, faces, gnu-emacs (its NeWS interface), gnuplot, micro-emacs, news-illustrator, newsdraw, newsline, paint, paintdemo, paper, popi, psterm, surfmodl, tree |
| `utilities/` | about 90 tools and libraries. Don's: `piemenus`, `cyber` (PSIBER, November 1989), `softmenu`, `mousee`, `mchoose`, `animator`, `tabframe`, and his changes to Sun's `psexec` and `pshexec`. Others': `distillery` (Adobe's PostScript distillery), `class-browser` (Sun), `object-browser` (built on Don's visualizer), `colortool`, `mac`, `litechoice`, `litedialog`, `newsmon`, `psbiff`, `pacman`, `ps3d`, `psraster`, `scrollwin`, `textfield`, `xfonts`, ... |
| `documents/` | `apptalk`, `info`, `newsdraw`, `oop`, `pguide`, `programming`, `refcards`, `toolkit`, `tour`, and `psiber`, the PSIBER paper (its pages compressed) |
| `examples/` | codebook, debug, fontscale, func, hello-world, input, paint2, startup, string, token |
| `fun/` | demos and games: boing, breakout, lander, mandel, melt, psgammon, spirograph, square-limit, wallpaper, warhol, ...; Don's `visualizer` (1988) and `zoom` (his, on Adobe's 1987 code) |
| `fonts/` | NeWS bitmap fonts (`.fb` strikes, `.ff` families), "based on sources included with X11R3": Charter and New Century Schoolbook, and the X11R3 contributed fonts (chicago, geneva, venice, klingon, elvish, cirth, `hopkins`, ...) |
| `pictures/` | PostScript and canvas pictures: `brillig.ps`, `gnu.ps`, `leaf.ps`, `sun-logo1.ps`, `porsche.can`, `punk.can`, ... |
| `fixes/` | patches for FrameMaker, Illustrator 88's header, GoodNeWS (`goodnews-tex.ps`, mterm), X11/NeWS (`pageview.ps`, `xnews-cur`, `xnews-psload`), and `getanimated` |

## Other copies

- `../*.tgz`: entries Don packed one to a file, his own and a few he kept (`animator`, `colortool`, `cyber`, `mac`,
  `mchoose`, `mousee`, `piemenus`, `psexec`, `pshexec`, `softmenu`, `visualizer`, `zoom`,
  `psiber`). `../PSIBER/` has every PSIBER version unpacked.
- A copy on donhopkins.com, `archive/NeWS/news-tape`, is this with the paper's pages
  uncompressed and those packed files added.

## What it works with

Most of it is for NeWS 1.1 (1987) and its successors X11/NeWS and OpenWindows 1 and 2; the
`fixes/xnews` entries are for X11/NeWS. Clients in C use NeWS's CPS (`cps`, `.cps` files) and
need NeWS's `include` and `lib` to build.
