/* atrac3_enc_pack_spectrum_102cb290 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t atrac3_enc_pack_spectrum(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_102cb290_6 *machine_ebp, struct o_10023290_v4 *machine_ebx, struct o_10003710_t3 *machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_pack_spectrum(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a10) atrac3_enc_pack_spectrum(((a0) == 0x102cb2c3u ? 1u : (a0) == 0x102cb2d1u ? 2u : (a0) == 0x102cb33du ? 3u : (a0) == 0x102cb34au ? 4u : (a0) == 0x102cb34eu ? 5u : (a0) == 0x102cb54du ? 6u : (a0) == 0x102cb552u ? 7u : (a0) == 0x102cb6c9u ? 8u : (a0) == 0x102cb6cdu ? 9u : (a0) == 0x102cb6ebu ? 10u : 0u), (a1), (a2), (a3), (a4), (a5), (struct o_102cb290_6 *)(uintptr_t)(a6), (struct o_10023290_v4 *)(uintptr_t)(a7), (struct o_10003710_t3 *)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
#endif
