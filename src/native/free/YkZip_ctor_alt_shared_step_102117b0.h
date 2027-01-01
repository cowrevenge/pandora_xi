/* YkZip_ctor_alt_shared_step_102117b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkZip_ctor_alt_shared_step(struct o_102117b0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkZip_ctor_alt_shared_step(a0, a1, a2, a3) YkZip_ctor_alt_shared_step((struct o_102117b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
#endif
