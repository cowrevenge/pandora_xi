/* sqgxVertexShaderRelease_10284f10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqgxVertexShaderRelease(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxVertexShaderRelease(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) sqgxVertexShaderRelease(((a0) == 0x10284f1fu ? 1u : (a0) == 0x10284f3eu ? 2u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
