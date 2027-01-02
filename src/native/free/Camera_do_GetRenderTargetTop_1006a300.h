/* Camera_do_GetRenderTargetTop_1006a300 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Camera_do_GetRenderTargetTop(uint32_t pnx_entry, struct o_1006a150_1 *self, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, struct o_1006a150_1 *machine_esi, float arg_0x4, float arg_0x8, float arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Camera_do_GetRenderTargetTop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a9) Camera_do_GetRenderTargetTop(((a0) == 0x1006a325u ? 1u : (a0) == 0x1006a35bu ? 2u : 0u), (struct o_1006a150_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (struct o_1006a150_1 *)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
#endif
