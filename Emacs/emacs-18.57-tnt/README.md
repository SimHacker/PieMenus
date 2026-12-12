# GNU Emacs 18.57.98 with TNT

GNU Emacs 18.57 as Don built it for OpenWindows in 1991, with a TNT interface: Emacs drawing its
own windows through The NeWS Toolkit, in PostScript, over CPS. From the `code/emacs18` folder of
Don's web site; files dated April 1985 to December 1991.

- `src/tnt.c`: "TNT interface for GNU Emacs. Author: Chris Maio. Modified: Don Hopkins. Last
  edit: May 30 1991." Built with `HAVE_TNT`, it uses `wire` and `tnt_cps.h`, generated from
  `src/tnt_cps.cps`.
- `src/tnt.ps`: the PostScript half, loaded into the server.
- `src/TNT`, `src/tnt.cpp`, and editor backups (`~`, `.BAK`) of the same.
- `src/emacs-18.57.92` to `emacs-18.57.98`, `temacs`, `xemacs`: the builds, SPARC executables
  for SunOS 4, and the `.o` files.
- The rest is GNU Emacs 18.57 as distributed (`README`, `lisp/`, `etc/`, `info/`, `man/`).

`../emacs.ps` and `../site-archive/` have Don's other Emacs and NeWS work; UniPress Emacs with
Don's NeWS driver, NeMACS, is a repo of its own.
