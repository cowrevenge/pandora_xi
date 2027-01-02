/* game_do_sqgxShapeBegin_102b3840 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t game_do_sqgxShapeBegin_102b3840(uint32_t in_edx, uintptr_t in_esi, uint32_t arg_0x4, struct o_102b3840_3 *arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_do_sqgxShapeBegin_102b3840(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) game_do_sqgxShapeBegin_102b3840((a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_102b3840_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
