/* free_GetLinkerVersion_1031b4a1_1031b4a1 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_GetLinkerVersion_1031b4a1(uint32_t pnx_entry, struct o_1031b4a1_1 *arg1, struct x_YmKeyFrame *in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_GetLinkerVersion_1031b4a1(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) free_GetLinkerVersion_1031b4a1(((a0) == 0x1031b4b8u ? 1u : (a0) == 0x1031b4bfu ? 2u : (a0) == 0x1031b4ccu ? 3u : 0u), (struct o_1031b4a1_1 *)(uintptr_t)(a1), (struct x_YmKeyFrame *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
