/* POL_BES_GetLeftMessage_100f1a00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t POL_BES_GetLeftMessage(uint32_t pnx_entry, uint32_t arg4, uintptr_t arg5, uint32_t arg6, uintptr_t arg7, uint32_t arg8, void *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define POL_BES_GetLeftMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) POL_BES_GetLeftMessage(((a0) == 0x100f1a2eu ? 1u : (a0) == 0x100f1a37u ? 2u : (a0) == 0x100f1a3du ? 3u : (a0) == 0x100f1a40u ? 4u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (void *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
