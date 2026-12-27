/* XiEvent_CodeLOADEVENTSCHEDULER2_100b44e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeLOADEVENTSCHEDULER2(uint32_t in_eax, uintptr_t *out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeLOADEVENTSCHEDULER2(a0, a1, a2, a3) XiEvent_CodeLOADEVENTSCHEDULER2((a0), (uintptr_t *)(uintptr_t)(a2), (a3))
#endif
