/* CBaseInputPin_AddRef_1025f950 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseInputPin_AddRef(uintptr_t in_edx, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseInputPin_AddRef(a0, a1, a2) (XI_SP(a1) CBaseInputPin_AddRef((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2)))
#endif
