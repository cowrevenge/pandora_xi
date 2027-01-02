/* CD3DXRenderToSurface_AddRef_102e8471 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXRenderToSurface_AddRef(struct o_10005a40_v6916 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXRenderToSurface_AddRef(a0) CD3DXRenderToSurface_AddRef((struct o_10005a40_v6916 *)(uintptr_t)(a0))
#endif
