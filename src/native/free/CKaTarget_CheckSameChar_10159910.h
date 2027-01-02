/* CKaTarget_CheckSameChar_10159910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CKaTarget_CheckSameChar(void *self, struct o_100033c0_v18 *arg1, uintptr_t in_eax, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CKaTarget_CheckSameChar(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CKaTarget_CheckSameChar((void *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
