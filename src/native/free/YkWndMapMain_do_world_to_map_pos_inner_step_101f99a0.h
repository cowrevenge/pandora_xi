/* YkWndMapMain_do_world_to_map_pos_inner_step_101f99a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndMapMain_do_world_to_map_pos_inner_step(struct o_101f99a0_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uint32_t param_6, uintptr_t param_7, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapMain_do_world_to_map_pos_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) YkWndMapMain_do_world_to_map_pos_inner_step((struct o_101f99a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
