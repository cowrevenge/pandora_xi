/* sqgxTextureDraw_102821b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqgxTextureDraw(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxTextureDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a9) sqgxTextureDraw(((a0) == 0x102821d7u ? 1u : (a0) == 0x102821dfu ? 2u : (a0) == 0x102821e9u ? 3u : (a0) == 0x102821f1u ? 4u : (a0) == 0x1028221fu ? 5u : (a0) == 0x10282229u ? 6u : (a0) == 0x1028223fu ? 7u : (a0) == 0x10282254u ? 8u : (a0) == 0x1028226bu ? 9u : (a0) == 0x1028227au ? 10u : (a0) == 0x1028228au ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
#endif
