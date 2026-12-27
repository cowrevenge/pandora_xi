/* StAvatarSetHairShader_10250780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StAvatarSetHairShader(struct o_10250780_0 *arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, struct o_10250780_5 *in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatarSetHairShader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) StAvatarSetHairShader((struct o_10250780_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (struct o_10250780_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13))
#endif
