/* CBasePin_Active_10262f10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBasePin_Active(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBasePin_Active(a0) CBasePin_Active((uintptr_t *)(uintptr_t)(a0))
#endif
