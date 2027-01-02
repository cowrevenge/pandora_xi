/* FDtBrowser_wraps_free_c_1010baf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtBrowser_wraps_free_c(uint32_t pnx_entry, struct o_1010b970_v176 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_1010b970_v176 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtBrowser_wraps_free_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FDtBrowser_wraps_free_c(((a0) == 0x1010baf9u ? 1u : (a0) == 0x1010baffu ? 2u : (a0) == 0x1010bb0cu ? 3u : (a0) == 0x1010bb1cu ? 4u : 0u), (struct o_1010b970_v176 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1010b970_v176 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
