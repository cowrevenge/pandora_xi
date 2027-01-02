/* CTkInspect_fn_100eb490_100eb490 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkInspect_fn_100eb490(uintptr_t arg1, uintptr_t arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uint32_t)(uintptr_t)CTkInspect_fn_100eb490((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
