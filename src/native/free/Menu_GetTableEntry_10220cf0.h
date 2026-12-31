/* Menu_GetTableEntry_10220cf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10003710_t3 *Menu_GetTableEntry(uint32_t arg1, uintptr_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Menu_GetTableEntry(a0, a1) ((uint32_t)(uintptr_t)Menu_GetTableEntry((a0), (uintptr_t)(uintptr_t)(a1)))
#endif
