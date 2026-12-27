/* control_stick_mode_get_1025e220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void control_stick_mode_get(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define control_stick_mode_get(a0) control_stick_mode_get((uintptr_t *)(uintptr_t)(a0))
#endif
