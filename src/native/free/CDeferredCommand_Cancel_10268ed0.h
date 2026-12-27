/* CDeferredCommand_Cancel_10268ed0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CDeferredCommand_Cancel(uint32_t pnx_entry, struct o_10268ed0_1 *arg1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CDeferredCommand_Cancel(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) CDeferredCommand_Cancel(((a0) == 0x10268edcu ? 1u : (a0) == 0x10268ee5u ? 2u : (a0) == 0x10268ef2u ? 3u : (a0) == 0x10268efbu ? 4u : 0u), (struct o_10268ed0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
