/* KaCompass_set_bottom_1021ee20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaCompass_set_bottom(struct o_1021ee20_0 *self, uint32_t value);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaCompass_set_bottom(a0, a1) KaCompass_set_bottom((struct o_1021ee20_0 *)(uintptr_t)(a0), (a1))
#endif
