/* XiTextInputContext_getCandidateXCoord_101c5db0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiTextInputContext_getCandidateXCoord(struct o_101c5db0_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiTextInputContext_getCandidateXCoord(a0, a1) XiTextInputContext_getCandidateXCoord((struct o_101c5db0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
