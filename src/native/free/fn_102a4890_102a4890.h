/* fn_102a4890_102a4890 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_102a4890(uint32_t arg1, uint32_t arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_102a4890(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) fn_102a4890((a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
