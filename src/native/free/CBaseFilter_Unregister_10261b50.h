/* CBaseFilter_Unregister_10261b50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseFilter_Unregister(uint32_t pnx_entry, struct o_10005720_v4 **arg1, uintptr_t in_edi, uint32_t in_esi, uintptr_t machine_edi, struct o_10261ae0_3 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseFilter_Unregister(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) CBaseFilter_Unregister(((a0) == 0x10261b64u ? 1u : (a0) == 0x10261b6du ? 2u : (a0) == 0x10261b95u ? 3u : (a0) == 0x10261baeu ? 4u : 0u), (struct o_10005720_v4 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10261ae0_3 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
