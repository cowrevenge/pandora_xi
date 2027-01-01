/* StChannel_MarkIfLoaded_102511a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StChannel_MarkIfLoaded(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StChannel_MarkIfLoaded(a0, a1, a2, a3, a4, a5) (XI_SP(a3) StChannel_MarkIfLoaded(((a0) == 0x102511aau ? 1u : (a0) == 0x102511b1u ? 2u : (a0) == 0x102511c1u ? 3u : (a0) == 0x102511c7u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
