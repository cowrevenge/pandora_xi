/* CMoDistModelElem_forward_indirect_forward_helper_shared_step_1006adc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoDistModelElem_forward_indirect_forward_helper_shared_step(uint32_t pnx_entry, struct o_1006adc0_1 *self, uintptr_t in_esi, struct o_1006adc0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoDistModelElem_forward_indirect_forward_helper_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CMoDistModelElem_forward_indirect_forward_helper_shared_step(((a0) == 0x1006adcau ? 1u : (a0) == 0x1006adedu ? 2u : 0u), (struct o_1006adc0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1006adc0_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
