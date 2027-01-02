/* call_timeSetEvent_10266b20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t call_timeSetEvent(uint32_t pnx_entry, uintptr_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uintptr_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_timeSetEvent(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)call_timeSetEvent(((a0) == 0x10266b3fu ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5)))
#endif
