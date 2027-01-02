/* rect_clear_10257880 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t rect_clear(struct o_100132b0_v275 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define rect_clear(a0) ((uint32_t)(uintptr_t)rect_clear((struct o_100132b0_v275 *)(uintptr_t)(a0)))
#endif
