/* DynVB_Unlock_100441a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DynVB_Unlock(struct o_1003e6b0_v181 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DynVB_Unlock(a0) ((uint32_t)(uintptr_t)DynVB_Unlock((struct o_1003e6b0_v181 *)(uintptr_t)(a0)))
#endif
