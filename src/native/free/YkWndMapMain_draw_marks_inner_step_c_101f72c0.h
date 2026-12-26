/* YkWndMapMain_draw_marks_inner_step_c_101f72c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndMapMain_draw_marks_inner_step_c(uint32_t enabled, uintptr_t index);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapMain_draw_marks_inner_step_c(a0, a1) YkWndMapMain_draw_marks_inner_step_c((a0), (uintptr_t)(uintptr_t)(a1))
#endif
