/* CD3DXRenderToEnvMap_OnLostDevice_102e8e95 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXRenderToEnvMap_OnLostDevice(struct o_102e8e95_0 *arg1, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXRenderToEnvMap_OnLostDevice(a0, a1, a2, a3) (XI_SP(a2) CD3DXRenderToEnvMap_OnLostDevice((struct o_102e8e95_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
