/* FsMacroEditOne_OnRecvRequest_101a4d40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsMacroEditOne_OnRecvRequest(uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMacroEditOne_OnRecvRequest(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FsMacroEditOne_OnRecvRequest((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
