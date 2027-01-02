/* Task_Remove_100747f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Task_Remove(uint32_t pnx_entry, struct o_100747f0_1 *self, struct o_100747f0_2 *arg1, struct o_100747f0_3 *in_eax, struct o_100747f0_1 *in_ecx, struct o_100747d0_1 *in_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Task_Remove(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)Task_Remove(((a0) == 0x100747fau ? 1u : (a0) == 0x100747feu ? 2u : (a0) == 0x10074802u ? 3u : (a0) == 0x1007480bu ? 4u : (a0) == 0x1007480fu ? 5u : (a0) == 0x10074813u ? 6u : (a0) == 0x1007482bu ? 7u : (a0) == 0x1007483fu ? 8u : 0u), (struct o_100747f0_1 *)(uintptr_t)(a1), (struct o_100747f0_2 *)(uintptr_t)(a2), (struct o_100747f0_3 *)(uintptr_t)(a3), (struct o_100747f0_1 *)(uintptr_t)(a4), (struct o_100747d0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
#endif
