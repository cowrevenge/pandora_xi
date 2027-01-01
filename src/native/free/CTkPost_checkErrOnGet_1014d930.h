/* CTkPost_checkErrOnGet_1014d930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkPost_checkErrOnGet(uintptr_t in_edx, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkPost_checkErrOnGet(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkPost_checkErrOnGet((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2))))
#endif
