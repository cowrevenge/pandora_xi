/* forward_to_CTkObject_dtor_stub_d_10199200 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void forward_to_CTkObject_dtor_stub_d(struct o_1000d3d0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define forward_to_CTkObject_dtor_stub_d(a0, a1, a2, a3) forward_to_CTkObject_dtor_stub_d((struct o_1000d3d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
