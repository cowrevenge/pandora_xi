/* call_GetExitCodeThread_101b9480 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t call_GetExitCodeThread(struct o_1000f790_v127 *self, uint32_t eax, uint32_t edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_GetExitCodeThread(a0, a1, a2, a3, a4) (XI_SP(a3) call_GetExitCodeThread((struct o_1000f790_v127 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
