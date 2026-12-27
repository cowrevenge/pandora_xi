/* TexObj_Reupload_10039a60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TexObj_Reupload(struct o_100035b0_v27 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, struct o_10039a60_4 *in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TexObj_Reupload(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) TexObj_Reupload((struct o_100035b0_v27 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10039a60_4 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))
#endif
