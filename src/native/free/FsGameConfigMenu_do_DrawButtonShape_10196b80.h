/* FsGameConfigMenu_do_DrawButtonShape_10196b80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsGameConfigMenu_do_DrawButtonShape(struct o_10196b80_0 *self, uint32_t arg4, uintptr_t arg5, struct o_10018370_0 *arg1, uintptr_t arg2, uint32_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsGameConfigMenu_do_DrawButtonShape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_10018370_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a7), (a8), (a9))
#endif
