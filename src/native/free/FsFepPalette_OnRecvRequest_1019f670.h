/* FsFepPalette_OnRecvRequest_1019f670 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsFepPalette_OnRecvRequest(struct o_1019f670_0 *param_1, uint32_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsFepPalette_OnRecvRequest(a0, a1, a2) FsFepPalette_OnRecvRequest((struct o_1019f670_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
