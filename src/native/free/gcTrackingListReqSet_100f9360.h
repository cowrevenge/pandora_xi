/* gcTrackingListReqSet_100f9360 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcTrackingListReqSet(uint32_t pnx_entry, void *self, uint32_t in_df, uintptr_t in_eax, uintptr_t in_edi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcTrackingListReqSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) gcTrackingListReqSet(((a0) == 0x100f936au ? 1u : (a0) == 0x100f9373u ? 2u : (a0) == 0x100f9378u ? 3u : (a0) == 0x100f939cu ? 4u : (a0) == 0x100f939fu ? 5u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
