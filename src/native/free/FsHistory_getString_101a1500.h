/* FsHistory_getString_101a1500 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsHistory_getString(struct o_101a1500_0 *param_1, struct o_10109000_v5 *param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsHistory_getString(a0, a1, a2, a3, a4, a5, a6) FsHistory_getString((struct o_101a1500_0 *)(uintptr_t)(a0), (struct o_10109000_v5 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
