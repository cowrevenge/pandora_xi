/* ykGetMessageTypeID_101fe540 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ykGetMessageTypeID(uintptr_t self, uint32_t arg1, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ykGetMessageTypeID(a0, a1, a2) ykGetMessageTypeID((uintptr_t)(uintptr_t)(a0), (a1), (a2))
#endif
