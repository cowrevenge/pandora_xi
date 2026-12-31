/* XiModelActor_CopyRectFromSlot_100c4b00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiModelActor_CopyRectFromSlot(uint32_t pnx_entry, struct o_10014390_v523 **self, struct o_1000f790_1 *arg2, uint32_t in_edi, uint32_t in_esi, struct o_10014390_v523 **machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiModelActor_CopyRectFromSlot(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) XiModelActor_CopyRectFromSlot(((a0) == 0x100c4b0cu ? 1u : (a0) == 0x100c4b1eu ? 2u : (a0) == 0x100c4b2eu ? 3u : (a0) == 0x100c4b3eu ? 4u : 0u), (struct o_10014390_v523 **)(uintptr_t)(a1), (struct o_1000f790_1 *)(uintptr_t)(a2), (a3), (a4), (struct o_10014390_v523 **)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
