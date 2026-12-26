/* SqgxVertexShaderRelease_compute_indirect_a_10284f60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqgxVertexShaderRelease_compute_indirect_a(struct o_10284f60_0 *param_1, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqgxVertexShaderRelease_compute_indirect_a(a0, a1) SqgxVertexShaderRelease_compute_indirect_a((struct o_10284f60_0 *)(uintptr_t)(a0), (a1))
#endif
