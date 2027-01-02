/* XiModelActor_XiModelActor_Create_100c3e00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_100c3e00_4 *XiModelActor_XiModelActor_Create(uint32_t pnx_entry, struct o_100c3e00_1 *arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_100c3e00_4 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiModelActor_XiModelActor_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) XiModelActor_XiModelActor_Create(((a0) == 0x100c3e26u ? 1u : (a0) == 0x100c3e34u ? 2u : 0u), (struct o_100c3e00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100c3e00_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
