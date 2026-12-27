/* sqxfXformTD_do_ZeroDwords_inner_step_10289fb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqxfXformTD_do_ZeroDwords_inner_step(uintptr_t param_1, uint32_t eax, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqxfXformTD_do_ZeroDwords_inner_step(a0, a1, a2, a3) sqxfXformTD_do_ZeroDwords_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3))
#endif
