/* CMoTaskMng_virtual_call_small_10074ca0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoTaskMng_virtual_call_small(struct o_10074ca0_0 *self, uint32_t entry_eax, uint32_t entry_edx, uint32_t entry_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoTaskMng_virtual_call_small(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CMoTaskMng_virtual_call_small((struct o_10074ca0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
