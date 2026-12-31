/* YmGenerater_YmGenerater_has_command_type_thirty_10049450 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmGenerater_YmGenerater_has_command_type_thirty(struct o_100493c0_0 *self, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmGenerater_YmGenerater_has_command_type_thirty(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YmGenerater_YmGenerater_has_command_type_thirty((struct o_100493c0_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
