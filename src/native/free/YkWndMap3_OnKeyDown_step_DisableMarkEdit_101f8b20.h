/* YkWndMap3_OnKeyDown_step_DisableMarkEdit_101f8b20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndMap3_OnKeyDown_step_DisableMarkEdit(struct o_101f8b20_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMap3_OnKeyDown_step_DisableMarkEdit(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YkWndMap3_OnKeyDown_step_DisableMarkEdit((struct o_101f8b20_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
