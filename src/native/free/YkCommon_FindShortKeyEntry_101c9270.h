/* YkCommon_FindShortKeyEntry_101c9270 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct x_menu_lnowin *YkCommon_FindShortKeyEntry(struct o_101c9270_0 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkCommon_FindShortKeyEntry(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkCommon_FindShortKeyEntry((struct o_101c9270_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
