/* CXiAtelActor_GetAtelTypeOffset53_10082920 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiAtelActor_GetAtelTypeOffset53(struct o_10082780_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiAtelActor_GetAtelTypeOffset53(a0, a1) CXiAtelActor_GetAtelTypeOffset53((struct o_10082780_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
