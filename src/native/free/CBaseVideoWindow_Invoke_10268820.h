/* CBaseVideoWindow_Invoke_10268820 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseVideoWindow_Invoke(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uintptr_t arg6, uint32_t arg7, uint32_t arg8, uintptr_t arg9, struct o_100083d0_v160 **arg1, uint32_t arg2, struct o_102678b0_v32 **arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseVideoWindow_Invoke(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a21) CBaseVideoWindow_Invoke(((a0) == 0x10268836u ? 1u : (a0) == 0x10268840u ? 2u : (a0) == 0x1026885au ? 3u : (a0) == 0x10268891u ? 4u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_100083d0_v160 **)(uintptr_t)(a7), (a8), (struct o_102678b0_v32 **)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
#endif
