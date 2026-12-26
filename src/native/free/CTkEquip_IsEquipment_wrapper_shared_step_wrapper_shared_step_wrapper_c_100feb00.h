/* CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c_100feb00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c(uint32_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uint32_t *out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c(a0, a1, a2, a3, a4, a5) CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4), (void *)(uintptr_t)(a5))
#endif
