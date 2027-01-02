/* Mdl_SetSlotLock_102701d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Mdl_SetSlotLock(uint32_t arg4, uint32_t arg5, uintptr_t arg1, uint32_t arg2, uintptr_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_SetSlotLock(a0, a1, a2, a3, a4, a5) Mdl_SetSlotLock((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4))
#endif
