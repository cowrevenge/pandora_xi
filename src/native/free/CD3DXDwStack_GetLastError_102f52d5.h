/* CD3DXDwStack_GetLastError_102f52d5 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CD3DXDwStack_GetLastError(struct o_102f52d5_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXDwStack_GetLastError(a0) ((uint32_t)(uintptr_t)CD3DXDwStack_GetLastError((struct o_102f52d5_0 *)(uintptr_t)(a0)))
#endif
