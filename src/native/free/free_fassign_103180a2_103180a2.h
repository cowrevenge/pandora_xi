/* free_fassign_103180a2_103180a2 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_fassign_103180a2(uint32_t flag, struct o_1000da80_t3 *argument, uintptr_t number, uint32_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_fassign_103180a2(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) free_fassign_103180a2((a0), (struct o_1000da80_t3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
