/* CYyModel_logic_small_1002b680 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyModel_logic_small(struct o_10005a40_v7412 *param_1, struct o_10005a40_v6732 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyModel_logic_small(a0, a1) CYyModel_logic_small((struct o_10005a40_v7412 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1))
#endif
