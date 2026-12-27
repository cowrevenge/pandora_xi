/* KzObject_ConnectOSM_10029f70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzObject_ConnectOSM(struct o_10029e50_2 *self, uint32_t *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzObject_ConnectOSM(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)KzObject_ConnectOSM((struct o_10029e50_2 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
