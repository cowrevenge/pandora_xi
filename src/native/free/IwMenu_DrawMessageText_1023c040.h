/* IwMenu_DrawMessageText_1023c040 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void IwMenu_DrawMessageText(struct o_1023c040_0 *arg1, struct o_1023c040_1 *arg2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define IwMenu_DrawMessageText(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) IwMenu_DrawMessageText((struct o_1023c040_0 *)(uintptr_t)(a0), (struct o_1023c040_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
