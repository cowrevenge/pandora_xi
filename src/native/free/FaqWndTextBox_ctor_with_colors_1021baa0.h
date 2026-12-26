/* FaqWndTextBox_ctor_with_colors_1021baa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1021b330_0 *FaqWndTextBox_ctor_with_colors(struct o_1021b330_0 *self, uint32_t arg1, uint32_t arg2, uint32_t *out_ecx, struct o_1021b330_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FaqWndTextBox_ctor_with_colors(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FaqWndTextBox_ctor_with_colors((struct o_1021b330_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_1021b330_0 **)(uintptr_t)(a4)))
#endif
