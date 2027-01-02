/* YkWndSearchMenuZone_dtor_1020edc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndSearchMenuZone_dtor(struct o_1020eda0_0 *self, uintptr_t in_edx, uint32_t saved_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndSearchMenuZone_dtor(a0, a1, a2, a3) YkWndSearchMenuZone_dtor((struct o_1020eda0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
