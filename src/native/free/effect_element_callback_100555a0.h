/* effect_element_callback_100555a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t effect_element_callback(struct o_10005a40_v6471 **arg1, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define effect_element_callback(a0, a1) ((uint32_t)(uintptr_t)effect_element_callback((struct o_10005a40_v6471 **)(uintptr_t)(a0), (a1)))
#endif
