/* XiSkeletonActor_fn_10074380_10074380 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiSkeletonActor_fn_10074380(uint32_t pnx_entry, struct o_10074380_1 *self, uintptr_t in_eax, struct o_10074380_1 *in_ecx, uintptr_t in_edx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_fn_10074380(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)XiSkeletonActor_fn_10074380(((a0) == 0x10074388u ? 1u : (a0) == 0x1007438fu ? 2u : (a0) == 0x1007439eu ? 3u : (a0) == 0x100743aau ? 4u : (a0) == 0x100743aeu ? 5u : (a0) == 0x100743bbu ? 6u : (a0) == 0x100743bfu ? 7u : 0u), (struct o_10074380_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10074380_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
