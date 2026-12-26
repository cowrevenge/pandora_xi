/* CBaseList_Reverse_1026a0f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseList_Reverse(struct o_1026a0f0_0 *self, struct o_1026a0f0_eax **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseList_Reverse(a0, a1) CBaseList_Reverse((struct o_1026a0f0_0 *)(uintptr_t)(a0), (struct o_1026a0f0_eax **)(uintptr_t)(a1))
#endif
