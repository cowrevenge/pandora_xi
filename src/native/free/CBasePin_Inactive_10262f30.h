/* CBasePin_Inactive_10262f30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBasePin_Inactive(struct o_10022380_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBasePin_Inactive(a0, a1) CBasePin_Inactive((struct o_10022380_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
