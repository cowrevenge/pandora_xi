/* CXiAtelActor_GetAtelTypeOffset82_10082980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiAtelActor_GetAtelTypeOffset82(struct o_100473f0_v49 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiAtelActor_GetAtelTypeOffset82(a0, a1) CXiAtelActor_GetAtelTypeOffset82((struct o_100473f0_v49 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
