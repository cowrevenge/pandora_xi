/* Actor_ClearIndexTable_100220e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Actor_ClearIndexTable(uintptr_t param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Actor_ClearIndexTable(a0) ((uint32_t)(uintptr_t)Actor_ClearIndexTable((uintptr_t)(uintptr_t)(a0)))
#endif
