/* YkWindows_GetEntryFieldB_101f7240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWindows_GetEntryFieldB(void *self, uintptr_t index);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWindows_GetEntryFieldB(a0, a1) YkWindows_GetEntryFieldB((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
