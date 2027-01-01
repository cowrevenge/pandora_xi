/* mog_house_is_layout_allowed_100f96e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t mog_house_is_layout_allowed(struct o_100f96e0_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define mog_house_is_layout_allowed(a0) ((uint32_t)(uintptr_t)mog_house_is_layout_allowed((struct o_100f96e0_0 *)(uintptr_t)(a0)))
#endif
