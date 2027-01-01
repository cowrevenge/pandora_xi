/* menu_conf13wi_fn_1019bf70_1019bf70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_conf13wi_fn_1019bf70(struct o_1000f790_v123 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_conf13wi_fn_1019bf70(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_conf13wi_fn_1019bf70((struct o_1000f790_v123 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (a5))))
#endif
