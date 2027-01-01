/* TargetMenu_ConstructWithValue_10156c00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TargetMenu_ConstructWithValue(struct o_10112550_0 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_ConstructWithValue(a0, a1) ((uint32_t)(uintptr_t)TargetMenu_ConstructWithValue((struct o_10112550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
