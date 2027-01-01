/* XiAtelBuff_ObjectDeleteSub_step_config_flag_get_shared_step_1008e1e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelBuff_ObjectDeleteSub_step_config_flag_get_shared_step(struct o_1008e180_0 *param_1, uintptr_t *out_eax, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_ObjectDeleteSub_step_config_flag_get_shared_step(a0, a1, a2) XiAtelBuff_ObjectDeleteSub_step_config_flag_get_shared_step((struct o_1008e180_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
#endif
