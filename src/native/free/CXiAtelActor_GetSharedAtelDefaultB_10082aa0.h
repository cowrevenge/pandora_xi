/* CXiAtelActor_GetSharedAtelDefaultB_10082aa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiAtelActor_GetSharedAtelDefaultB(struct o_1047d4cc **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiAtelActor_GetSharedAtelDefaultB(a0) CXiAtelActor_GetSharedAtelDefaultB((struct o_1047d4cc **)(uintptr_t)(a0))
#endif
