/* SortComp_1021d220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SortComp(struct o_1021d220_0 *param_1, struct o_1021d220_1 *param_2, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SortComp(a0, a1, a2) SortComp((struct o_1021d220_0 *)(uintptr_t)(a0), (struct o_1021d220_1 *)(uintptr_t)(a1), (a2))
#endif
