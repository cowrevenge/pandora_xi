/* SqgxTexture_touch_globals_indirect_10281b20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqgxTexture_touch_globals_indirect(struct o_10005a40_v6732 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqgxTexture_touch_globals_indirect(a0, a1, a2) SqgxTexture_touch_globals_indirect((struct o_10005a40_v6732 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
