/* sqmdDMBUpdaterEncode_inner_step_a_10286750 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmdDMBUpdaterEncode_inner_step_a(struct o_10286750_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdDMBUpdaterEncode_inner_step_a(a0, a1, a2, a3) sqmdDMBUpdaterEncode_inner_step_a((struct o_10286750_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
