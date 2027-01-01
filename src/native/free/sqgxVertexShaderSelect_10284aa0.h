/* sqgxVertexShaderSelect_10284aa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqgxVertexShaderSelect(uintptr_t in_ebp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxVertexShaderSelect(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) sqgxVertexShaderSelect((uintptr_t)(uintptr_t)(a0))))
#endif
