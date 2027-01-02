/* CKaTarget_fn_10159e10_10159e10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CKaTarget_fn_10159e10(struct o_10005a40_v7900 *arg1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CKaTarget_fn_10159e10(a0, a1) CKaTarget_fn_10159e10((struct o_10005a40_v7900 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
