/* TargetMenu_FindEmptySlot_1015baf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TargetMenu_FindEmptySlot(uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_FindEmptySlot(a0) ((uint32_t)(uintptr_t)TargetMenu_FindEmptySlot((uintptr_t *)(uintptr_t)(a0)))
#endif
