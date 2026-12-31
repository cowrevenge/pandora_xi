/* Post_CreateScreenEffectTargets_10038930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Post_CreateScreenEffectTargets(uint32_t pnx_entry, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Post_CreateScreenEffectTargets(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) Post_CreateScreenEffectTargets(((a0) == 0x10038969u ? 1u : (a0) == 0x10038977u ? 2u : (a0) == 0x1003897du ? 3u : (a0) == 0x100389a1u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
