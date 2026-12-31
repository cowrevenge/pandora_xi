/* YkWndConquestMain_Close_101e6ca0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndConquestMain_Close(uintptr_t arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndConquestMain_Close(a0, a1) ((uint32_t)(uintptr_t)YkWndConquestMain_Close((uintptr_t)(uintptr_t)(a0), (a1)))
#endif
