/* App_InitScene_compute_helper_1011c870 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t App_InitScene_compute_helper(struct o_100013c0_t3 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define App_InitScene_compute_helper(a0) ((uint32_t)(uintptr_t)App_InitScene_compute_helper((struct o_100013c0_t3 *)(uintptr_t)(a0)))
#endif
