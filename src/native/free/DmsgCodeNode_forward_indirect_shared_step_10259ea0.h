/* DmsgCodeNode_forward_indirect_shared_step_10259ea0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DmsgCodeNode_forward_indirect_shared_step(uint32_t pnx_entry, struct o_10259ea0_1 *self, uintptr_t in_eax, uintptr_t in_esi, struct o_10259ea0_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgCodeNode_forward_indirect_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) DmsgCodeNode_forward_indirect_shared_step(((a0) == 0x10259eaau ? 1u : (a0) == 0x10259eb4u ? 2u : (a0) == 0x10259ebau ? 3u : (a0) == 0x10259ec1u ? 4u : 0u), (struct o_10259ea0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10259ea0_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
