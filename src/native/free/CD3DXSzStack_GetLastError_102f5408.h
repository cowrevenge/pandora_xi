/* CD3DXSzStack_GetLastError_102f5408 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CD3DXSzStack_GetLastError(struct o_102f5408_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXSzStack_GetLastError(a0) ((uint32_t)(uintptr_t)CD3DXSzStack_GetLastError((struct o_102f5408_0 *)(uintptr_t)(a0)))
#endif
