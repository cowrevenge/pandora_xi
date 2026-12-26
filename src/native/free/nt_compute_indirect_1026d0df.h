/* nt_compute_indirect_1026d0df - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void nt_compute_indirect(struct o_1026d0df_0 *param_1, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define nt_compute_indirect(a0, a1) nt_compute_indirect((struct o_1026d0df_0 *)(uintptr_t)(a0), (a1))
#endif
