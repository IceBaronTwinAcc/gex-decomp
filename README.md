# GEX Windows decompilation

This is a decompilation of the PC release of Gex (1995), made through [decomp.anything](https://github.com/giveen/decomp.anything) and using some of the effort effort made in [Keeganor's project](https://github.com/keeganatorr/gex-decomp). Huge thanks to the creators/maintainers of both projects.
The purpose of this project is to create a codebase for a modern port, so the accuracy is not always prioritised and some CRT functions are omitted.

| Location | Contents |
| --- | --- |
| `src/matched/` | 1,125 byte-matching function sources |
| `src/retired/` | 197 non-byte-matching sources with matching functionality |
| `src/context.h` | Shared context from the matching project. |
| `functions.tsv` | Address, symbol, status, size, and source path for all 1,325 tracked entries. Three retired entries have no source. |

More specifically a decompilation of the executable with SHA-256 `e1fd63ecb09fca29d63286e22447752dcb120d7e682f8759d1021776f7698b86` built with Visual C++ 4.0 (10.00.5270) and flags `/O2 /G5 /Oy /GR- /TP`. The original Windows CRT SDK and game files are excluded for legal reasons.
