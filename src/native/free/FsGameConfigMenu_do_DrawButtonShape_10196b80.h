/* FsGameConfigMenu_do_DrawButtonShape_10196b80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsGameConfigMenu_do_DrawButtonShape(struct o_10196b80_0 *self, uintptr_t arg4, uint32_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsGameConfigMenu_do_DrawButtonShape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9))))
#endif
