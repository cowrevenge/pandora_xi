/* Target_TrySubSelect_step_input_action_value_get_10159ba0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Target_TrySubSelect_step_input_action_value_get(uint32_t pnx_entry, struct o_10159970_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, struct o_10159970_0 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Target_TrySubSelect_step_input_action_value_get(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) Target_TrySubSelect_step_input_action_value_get(((a0) == 0x10159c0eu ? 1u : (a0) == 0x10159c1fu ? 2u : (a0) == 0x10159c30u ? 3u : (a0) == 0x10159c41u ? 4u : (a0) == 0x10159c4fu ? 5u : (a0) == 0x10159c5bu ? 6u : (a0) == 0x10159c6du ? 7u : 0u), (struct o_10159970_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10159970_0 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
