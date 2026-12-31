/* SqsnScene_logic_small_1028f480 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqsnScene_logic_small(struct o_1028f480_0 *arg1, uint32_t arg2, float arg_0xc, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqsnScene_logic_small(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)SqsnScene_logic_small((struct o_1028f480_0 *)(uintptr_t)(a0), (a1), (a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
