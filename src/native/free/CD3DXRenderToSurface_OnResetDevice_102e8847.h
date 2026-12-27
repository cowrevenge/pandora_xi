/* CD3DXRenderToSurface_OnResetDevice_102e8847 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CD3DXRenderToSurface_OnResetDevice(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXRenderToSurface_OnResetDevice(a0) CD3DXRenderToSurface_OnResetDevice((uintptr_t *)(uintptr_t)(a0))
#endif
