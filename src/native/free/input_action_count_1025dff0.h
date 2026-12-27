/* input_action_count_1025dff0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void input_action_count(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define input_action_count(a0) input_action_count((uintptr_t *)(uintptr_t)(a0))
#endif
