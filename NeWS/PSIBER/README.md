# PSIBER: the CyberSpace Deck, every version

PSIBER (PostScript Interactive Bug Eradication Routines) is Don Hopkins's visual PostScript
programming and debugging environment for NeWS, written at the University of Maryland in 1989
and 1990, and the subject of his paper "The Shape of PSIBER Space", presented at the Usenix
Monterey Computer Graphics Workshop in 1989. Its CyberSpace Deck draws PostScript objects
(dictionaries, arrays, processes, canvases, classes) as trees of labeled boxes you can open,
edit, drag between, execute and debug; pie menus do the rest.

Each folder here is one version, unpacked from the archive beside this folder in `../`, which
stays as it was. File dates are the archives' own. The code says it "is provided for
UNRESTRICTED use provided that this copyright message is preserved".

| Folder | From | Main file | Works with |
|---|---|---|---|
| `1989-06-grasshopper/` | `cyber-grasshopper.tgz`, files of 15 June to 12 July 1989 | `cyber.ps`, 15 June 1989, 114,156 bytes | NeWS 1.1 |
| `1989-11-release/` | `cyber.tgz`, 23 November 1989; also on the NeWS tape as `utilities/cyber` | `cyber.ps`, 166,395 bytes | "NeWS 1.1, X11/NeWS beta 2, and X11/NeWS pre-fcs" |
| `1990-01-brillig/` | `cyber2.tgz` without its `litecyber/` (the same as `cyber4.tgz`; `cyber-brillig.tgz` is it without `spike.txt`) | `cyber.ps`, 2 January 1990, 166,805 bytes | the same as the release |
| `1990-03-litecyber/` | `cyber3.tgz`, files to 31 March 1990 | `litecyber.ps`, 31 March 1990, 187,054 bytes; `cyber.ps`, 19 March 1990, 168,958 | NeWS 1.1 (see below), X11/NeWS |
| `1991-12-litecyber/` | `cyber2.tgz`'s `litecyber/`, files of June 1990 to December 1991 (`../../Misc/litecyber.tgz` is the same 61 files without the editor backups) | `litecyber.ps`, 12 December 1991, 190,708 bytes; `ti-litecyber.ps`, 31 July 1990, 189,956 | OpenWindows 2 |
| `paper/` | `psiber.tgz`, decoded | "The Shape of PSIBER Space": `paper.me` (troff, `-me` macros, `tmac.e`), `paper.txt`, illustrations `1-2.ps` to `10.ps` (October 1989) | |
| `paper/web/` | the web edition from donhopkins.com | the paper as HTML in sections, with GIFs of the illustrations and some of their PostScript (`4.ps` to `11.ps`, later versions than the paper's) | |

## The versions

**June 1989, on grasshopper.** The first Deck that survives. Load order from its README:
`debug.ps`, `piemenu.ps`, `pullout.ps`, `quickwin.ps`, `overlay.ps`, `pointer.ps`, `mics.ps`,
`cyber.ps`. With the working notes of the time: `introduction`, `features`, `outline`,
`questions`, `ramble` (Don's letters about the Deck, early 1989), `allwin` (John Gilmore's tips
for browsing all windows in pspike, March 1989), `to.mo`, and `cyber.shar.Z.uu.aa`/`.ab`, a
shar of it in two mail-sized parts.

**November 1989, the release.** What went out to NeWS-makers and onto the NeWS tape, run by
the `cyber` script or `psh cyber.ps`. Five months of work over June's (5,348 lines of
`cyber.ps` differ). New: `textcan.ps` (text canvases), `distill.ps` (the PostScript distillery
that prints objects back as code), `quickwin.ps`, `ps.ps`, `cond.ps`, `trace.ps`, `scrap.ps`,
`doc.ps`, and `arpa.map` and `advent.map`, data structures to look at ("etc... molecule").
`cyber.ps` checks `XNeWS?` to run on X11/NeWS too.

**January 1990, Brillig.** Don's working directory on brillig.cs.umd.edu after the release:
`cyber.ps` of 2 January 1990, 29 lines past the release (a `click-forkunix` that runs a string
as a Unix command, `ClassName` for a class's name, a `push-sendcontexts` debugger item, and
reading what psh sends back), with the spike experiments (`spike.ps`, `pspike.ps` and its
variants), `dataitem.ps`, `cyberspace.txt`, `paper.me`, and `email.txt` (a thank-you of July
1990). It does not have the release's `textcan.ps`, `distill.ps` or `quickwin.ps`, which
`cyber.ps` loads: run it with the release's.

**March 1990, litecyber.** `litecyber.ps` is the Deck in color, its structures drawn once into
an offscreen 1-bit canvas (`BackingCanvas`) and imaged from it, so the highlighting that tracks
the pointer over the tree is drawn without flicker; and with pie menus of fonts (the Folio
faces of X11/NeWS). `cyber.ps` of 19 March 1990 is the plain Deck of the time. With the
sorting demos (`bubblesort.ps`, `heapsort.ps`, `insertion-sort.ps`, `quicksort.ps`,
`quicksort-vexec-trace.ps`), `control-structures.ps`, `spin.ps`, `spinet.ps`,
`piemousee.ps`, `colorwheel`, `empowered.ps`, `paper.nr`, the paper's pages in `psiber/` and
its illustrations' sources in `ill/`.

**1990 to 1991, litecyber for OpenWindows 2.** `ti-litecyber.ps` (31 July 1990) is March's
`litecyber.ps` with OpenWindows 2 ports: `NewWorld?` when `ClassWindow` is known, `stopped` for
`errored`, `NeWS/compat.ps` for `setselection`, patches for version 2.1. `litecyber.ps` of
12 December 1991 goes further (`ErrorDetailLevel`, `popmsg`, `shareddict`, font objects) and
says "This version works with OpenWindows Version 2"; `litecyber.ps~` is the same file before
its header changed. `cyber.ps` here is March 1990's. With `newstill.ps`, `procs.ps`, `errors`,
`log.out`, and `cyber.tar` and `cyber.tar.Z.uu`, a packed copy.

## What it needs

- A NeWS server whose `systemdict` it can write: NeWS 1.1, X11/NeWS, or OpenWindows 2 (the
  1991 `litecyber.ps`). OpenWindows 3 refuses its `systemdict ... put` (`invalidaccess`).
- NeWS's own `debug.ps` and `liteitem.ps` (from NeWS's `lib`), and `psh`.
- The files beside it: `piemenu.ps`, `pullout.ps`, `quickwin.ps`, `overlay.ps`, `pointer.ps`,
  `textcan.ps`, `distill.ps`, `mics.ps` and, for litecyber, `ps.ps` and the two maps.
  `CYBERDIR` (an environment variable, or `systemdict /CyberDir`) says where they are.
- On NeWS 1.1, `litecyber.ps` needs three fixes: the Folio faces don't exist there, and the
  backing canvas code uses X11/NeWS's `setbackcolor` and an `imagecanvas` that keeps the
  canvas's size (NeWS 1.1's fills the unit square). The NeWS workstation of Will Wright's Show
  for Food (`packages/cabinet/sparcstation/news-workstation/psiber11.py`) makes them when it
  installs March 1990's `litecyber.ps`.

## Related

- `../cyberspace.txt` and `cyberspace.ps` in `../../Misc`: the Deck's ancestor of 23 March
  1989. `visualize.ps` (September 1988, March 1989) came before that.
- `../piemenu.ps` and the other pie menu files in `../`: PSIBER's pie menus are these.
- An X11/NeWS port, `xncyber.ps`, exists elsewhere, unfinished.
- Left out of `paper/`: `to`, the list of people the paper was mailed to in December 1989
  (it is in `psiber.tgz`).
