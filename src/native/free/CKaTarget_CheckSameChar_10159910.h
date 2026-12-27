/* CKaTarget_CheckSameChar_10159910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CKaTarget_CheckSameChar(void *self, struct o_1000da80_t3 *arg1, uint32_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CKaTarget_CheckSameChar(a0, a1, a2, a3) CKaTarget_CheckSameChar((void *)(uintptr_t)(a0), (struct o_1000da80_t3 *)(uintptr_t)(a1), (a2), (a3))
#endif
