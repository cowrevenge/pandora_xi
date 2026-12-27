/* CMoDistModelElem_IsDistortedMode_1003fcb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoDistModelElem_IsDistortedMode(struct o_1003fcb0_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoDistModelElem_IsDistortedMode(a0, a1) CMoDistModelElem_IsDistortedMode((struct o_1003fcb0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
