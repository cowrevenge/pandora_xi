/* OpeningSubtitleSubA_wraps_ReleaseChain_10018b00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void OpeningSubtitleSubA_wraps_ReleaseChain(struct o_10018b00_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define OpeningSubtitleSubA_wraps_ReleaseChain(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) OpeningSubtitleSubA_wraps_ReleaseChain((struct o_10018b00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
