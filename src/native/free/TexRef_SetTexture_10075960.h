/* TexRef_SetTexture_10075960 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TexRef_SetTexture(struct o_10025860_0 **self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TexRef_SetTexture(a0, a1, a2) (XI_SP(a2) TexRef_SetTexture((struct o_10025860_0 **)(uintptr_t)(a0), (a1)))
#endif
