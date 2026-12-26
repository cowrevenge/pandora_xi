/* StDancer_fn_10251940_10251940 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StDancer_fn_10251940(struct o_1024ce10_pnx_callee_ecx *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StDancer_fn_10251940(a0, a1) StDancer_fn_10251940((struct o_1024ce10_pnx_callee_ecx *)(uintptr_t)(a0), (a1))
#endif
