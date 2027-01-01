/* StDancer_fn_1026fe80_1026fe80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StDancer_fn_1026fe80(struct o_100013c0_t3 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StDancer_fn_1026fe80(a0) StDancer_fn_1026fe80((struct o_100013c0_t3 *)(uintptr_t)(a0))
#endif
