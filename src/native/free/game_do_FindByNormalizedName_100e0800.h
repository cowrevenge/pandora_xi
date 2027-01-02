/* game_do_FindByNormalizedName_100e0800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_do_FindByNormalizedName(uintptr_t self, uintptr_t arg1, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_do_FindByNormalizedName(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) game_do_FindByNormalizedName((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
#endif
