/* KaMenuBuff_do_GetCell_10227590 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KaMenuBuff_do_GetCell(struct o_10076ff0_v2238 *self, struct o_100c0500_v2409 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuBuff_do_GetCell(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) KaMenuBuff_do_GetCell((struct o_10076ff0_v2238 *)(uintptr_t)(a0), (struct o_100c0500_v2409 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
#endif
