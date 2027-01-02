/* XiEvent_XiEvent_close_map_window_100b2a60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiEvent_XiEvent_close_map_window(uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_XiEvent_close_map_window(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) XiEvent_XiEvent_close_map_window((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
#endif
