/* EquipSourceSelectMenu_global_state_small_10134d70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t EquipSourceSelectMenu_global_state_small(struct o_10001e70_v183 *param, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define EquipSourceSelectMenu_global_state_small(a0, a1, a2, a3) ((uint32_t)(uintptr_t)EquipSourceSelectMenu_global_state_small((struct o_10001e70_v183 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
