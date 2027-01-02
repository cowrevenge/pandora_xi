/* CDeferredCommand_Postpone_10268f40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CDeferredCommand_Postpone(uint32_t pnx_entry, struct o_10268f40_1 *arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_edi, double arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t arg_0xc);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CDeferredCommand_Postpone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a9) CDeferredCommand_Postpone(((a0) == 0x10268f76u ? 1u : (a0) == 0x10268f7cu ? 2u : (a0) == 0x10268f83u ? 3u : (a0) == 0x10268f93u ? 4u : (a0) == 0x10268faeu ? 5u : (a0) == 0x10268fb0u ? 6u : (a0) == 0x10268fbcu ? 7u : (a0) == 0x10268fc9u ? 8u : (a0) == 0x10268fd9u ? 9u : (a0) == 0x10268ff0u ? 10u : 0u), (struct o_10268f40_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (a20))))
#endif
