/* WriteBSTR_10266800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t WriteBSTR(uintptr_t *out_bstr, uint32_t olechar, uint32_t ecx, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define WriteBSTR(a0, a1, a2, a3, a4) WriteBSTR((uintptr_t *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
