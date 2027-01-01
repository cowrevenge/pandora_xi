/* YkWndSearchMenuLv_Edit_1020db80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndSearchMenuLv_Edit(struct o_1020db80_0 *self, uint32_t arg1, uintptr_t in_edx, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndSearchMenuLv_Edit(a0, a1, a2, a3) YkWndSearchMenuLv_Edit((struct o_1020db80_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3))
#endif
