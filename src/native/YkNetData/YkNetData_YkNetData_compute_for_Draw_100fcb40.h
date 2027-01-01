/* YkNetData_YkNetData_compute_for_Draw_100fcb40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkNetData_YkNetData_compute_for_Draw(struct o_100013c0_t3 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkNetData_YkNetData_compute_for_Draw(a0, a1) YkNetData_YkNetData_compute_for_Draw((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
