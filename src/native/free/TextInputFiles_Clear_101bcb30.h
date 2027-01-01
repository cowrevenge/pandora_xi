/* TextInputFiles_Clear_101bcb30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TextInputFiles_Clear(struct o_101bcb30_0 *param_1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_Clear(a0, a1) ((uint32_t)(uintptr_t)TextInputFiles_Clear((struct o_101bcb30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
