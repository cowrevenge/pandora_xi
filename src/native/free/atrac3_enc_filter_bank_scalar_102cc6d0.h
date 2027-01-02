/* atrac3_enc_filter_bank_scalar_102cc6d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t atrac3_enc_filter_bank_scalar(uint32_t pnx_entry, uint32_t in_df, struct x_menu_conf1 *in_eax, uint32_t in_ebp, uint32_t in_ebx, void *in_ecx, uintptr_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, struct o_10001520_v178 *machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_filter_bank_scalar(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)atrac3_enc_filter_bank_scalar(((a0) == 0x102cc6dau ? 1u : (a0) == 0x102cc788u ? 2u : (a0) == 0x102cc78cu ? 3u : (a0) == 0x102cc7f2u ? 4u : (a0) == 0x102cc822u ? 5u : (a0) == 0x102cc894u ? 6u : (a0) == 0x102cc8c4u ? 7u : (a0) == 0x102cc914u ? 8u : 0u), (a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (void *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (struct o_10001520_v178 *)(uintptr_t)(a10), (a11), (a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
#endif
