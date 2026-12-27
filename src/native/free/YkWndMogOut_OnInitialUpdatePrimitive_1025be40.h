/* YkWndMogOut_OnInitialUpdatePrimitive_1025be40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndMogOut_OnInitialUpdatePrimitive(uint8_t *arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMogOut_OnInitialUpdatePrimitive(a0, a1, a2) YkWndMogOut_OnInitialUpdatePrimitive((uint8_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
#endif
