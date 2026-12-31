/* FaqWndTextBox_compare_small_1021b370 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FaqWndTextBox_compare_small(struct o_10215440_v198 *self, struct o_10215440_v198 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FaqWndTextBox_compare_small(a0, a1) FaqWndTextBox_compare_small((struct o_10215440_v198 *)(uintptr_t)(a0), (struct o_10215440_v198 *)(uintptr_t)(a1))
#endif
