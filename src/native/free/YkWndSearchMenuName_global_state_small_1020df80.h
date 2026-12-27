/* YkWndSearchMenuName_global_state_small_1020df80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndSearchMenuName_global_state_small(uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndSearchMenuName_global_state_small(a0) YkWndSearchMenuName_global_state_small((uintptr_t *)(uintptr_t)(a0))
#endif
