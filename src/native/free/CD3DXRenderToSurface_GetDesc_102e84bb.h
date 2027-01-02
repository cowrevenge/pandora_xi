/* CD3DXRenderToSurface_GetDesc_102e84bb - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXRenderToSurface_GetDesc(uint32_t arg1, struct o_10001520_v178 *arg2, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXRenderToSurface_GetDesc(a0, a1, a2) CD3DXRenderToSurface_GetDesc((a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2))
#endif
