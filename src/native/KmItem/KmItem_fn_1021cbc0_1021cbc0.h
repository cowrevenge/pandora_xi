/* KmItem_fn_1021cbc0_1021cbc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KmItem_fn_1021cbc0(struct o_1021cbc0_0 *self, uint32_t arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KmItem_fn_1021cbc0(a0, a1, a2) KmItem_fn_1021cbc0((struct o_1021cbc0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
