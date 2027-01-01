/* CBaseFilter_Pause_10261590 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseFilter_Pause(uint32_t pnx_entry, void *self, struct o_10261590_2 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10010020_4 *in_fs_base, uintptr_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseFilter_Pause(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) CBaseFilter_Pause(((a0) == 0x102615cfu ? 1u : (a0) == 0x102615e0u ? 2u : (a0) == 0x102615efu ? 3u : (a0) == 0x102615fcu ? 4u : (a0) == 0x10261600u ? 5u : (a0) == 0x10261605u ? 6u : (a0) == 0x10261609u ? 7u : (a0) == 0x10261619u ? 8u : (a0) == 0x1026162eu ? 9u : 0u), (void *)(uintptr_t)(a1), (struct o_10261590_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (struct o_10010020_4 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
#endif
