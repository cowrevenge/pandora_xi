/* menu_tskill2_fn_101e0d30_101e0d30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_tskill2_fn_101e0d30(struct o_101e0d30_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_tskill2_fn_101e0d30(a0, a1, a2, a3) menu_tskill2_fn_101e0d30((struct o_101e0d30_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
