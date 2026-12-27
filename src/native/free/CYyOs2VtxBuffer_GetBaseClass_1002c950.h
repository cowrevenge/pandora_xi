/* CYyOs2VtxBuffer_GetBaseClass_1002c950 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyOs2VtxBuffer_GetBaseClass(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyOs2VtxBuffer_GetBaseClass(a0) CYyOs2VtxBuffer_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
#endif
