/* sqxfXformTD_logic_small_1026e110 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqxfXformTD_logic_small(uint32_t param_1, struct o_100ab9a0_2 *param_2, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqxfXformTD_logic_small(a0, a1, a2, a3) sqxfXformTD_logic_small((a0), (struct o_100ab9a0_2 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
