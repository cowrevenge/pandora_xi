/* StDancer_GetJobInfo_102519c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t StDancer_GetJobInfo(uint32_t pnx_entry, struct o_101d9640_0 *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_fswx, uintptr_t arg_0x8, uintptr_t arg_0xc, struct o_10003710_t3 *arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StDancer_GetJobInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a5) StDancer_GetJobInfo(((a0) == 0x102519ceu ? 1u : (a0) == 0x102519edu ? 2u : (a0) == 0x102519f8u ? 3u : (a0) == 0x10251a00u ? 4u : (a0) == 0x10251a07u ? 5u : (a0) == 0x10251a0fu ? 6u : (a0) == 0x10251a20u ? 7u : (a0) == 0x10251a33u ? 8u : (a0) == 0x10251a7du ? 9u : (a0) == 0x10251a8au ? 10u : (a0) == 0x10251a92u ? 11u : 0u), (struct o_101d9640_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10003710_t3 *)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
