/* CUnknown_NonDelegatingQueryInterface_10265a50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CUnknown_NonDelegatingQueryInterface(struct o_1000be50_v51 **param_1, struct o_10004eb0_0 *param_2, struct o_10004ed0_0 *param_3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CUnknown_NonDelegatingQueryInterface(a0, a1, a2, a3, a4) (XI_SP(a3) CUnknown_NonDelegatingQueryInterface((struct o_1000be50_v51 **)(uintptr_t)(a0), (struct o_10004eb0_0 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
