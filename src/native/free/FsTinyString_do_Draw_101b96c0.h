/* FsTinyString_do_Draw_101b96c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsTinyString_do_Draw(struct o_101b96c0_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, struct o_100ec5d0_v3 *arg3, uintptr_t in_ebp, uint32_t in_edx, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTinyString_do_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) FsTinyString_do_Draw((struct o_101b96c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100ec5d0_v3 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
