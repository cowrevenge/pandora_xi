/* XiErrMsgGetErrCode_10017d90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiErrMsgGetErrCode(uint32_t pnx_entry, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiErrMsgGetErrCode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a14) XiErrMsgGetErrCode(((a0) == 0x10017da3u ? 1u : (a0) == 0x10017db9u ? 2u : (a0) == 0x10017dbcu ? 3u : (a0) == 0x10017dc9u ? 4u : (a0) == 0x10017dd1u ? 5u : (a0) == 0x10017dd9u ? 6u : (a0) == 0x10017de7u ? 7u : (a0) == 0x10017decu ? 8u : (a0) == 0x10017df0u ? 9u : (a0) == 0x10017dfeu ? 10u : (a0) == 0x10017e02u ? 11u : (a0) == 0x10017e18u ? 12u : (a0) == 0x10017e1du ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
#endif
