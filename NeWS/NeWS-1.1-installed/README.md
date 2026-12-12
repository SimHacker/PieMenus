# NeWS 1.1, as installed

An installed NeWS 1.1 (Sun, 1987), the `/usr/NeWS` of a Sun of Don's, from the `NeWS` folder of
his web site; files dated February 1988 to April 2011, for SunOS on the Sun 3 and Sun 4.

- `bin/`: the server (`news_server`, with `-sparc`, `.debug`, `.fast`, `.local` and `.fresh`
  builds), `psh`, `psterm`, `psview`, `psman`, `cps` (the CPS compiler, PostScript procedures
  as C functions), `nterm`, `faces`, `daliclock`, `newsbiff`, `dumpfont`, `bldfamily`, the
  SunView selection bridges (`news2sv_put`, `sv2news_put`), `say`, `sc`, and `init.csh`.
- `lib/NeWS/`: the server's PostScript (`init.ps`, `util.ps`, `class.ps`, `litewin.ps`,
  `liteitem.ps`, `litemenu.ps`, `debug.ps`, `journal.ps`, the keyboard maps, ...), with Don's
  `piemenu.ps`, `neatwin.ps`, `pullout.ps`, `quickwin.ps` and `animator.ps` among them, and RCS
  histories in `RCS/`.
- `lib/`: `user.ps` (Don's of 1989, which loads `~/.NeWS` last), `startup.ps`, `news.ps`,
  `psterm.ps`, `paper.ps`, `faces.ps`, and `libcps.a` and `libcps-xnews.a`, the CPS library for
  NeWS 1.1 and for X11/NeWS.
- `clientsrc/`: client sources: `client` (psterm, psview and the other clients), `lib` (CPS),
  `include`, `app_guide` (the application guide's examples).
- `demo/`: bounce, calcul, catalyst, colorcube, fish, flags, gammon, go, ico, journalling,
  ... in PostScript.
- `fonts/`: bitmap strikes (`.fb`), family files (`.ff`) and metrics (`.fm`): Times,
  Helvetica, Courier, Symbol, Screen, Gallant, Kanji, cursors and icons, and Hershey fonts.
- `faces/`, `images/`: pictures for the faces client and the demos.
- `include/`, `man/`: C headers and manual pages.
- `python/parser.py`: Don's parser of NeWS PostScript in Python, from 2011, with
  `py-ps-parser`.

Left out: `SUN/`, the server's source. The NeWS workstation in Will Wright's Show for Food
(`packages/cabinet/sparcstation/news-workstation/`) runs NeWS 1.1 on an emulated SPARCstation 2.
