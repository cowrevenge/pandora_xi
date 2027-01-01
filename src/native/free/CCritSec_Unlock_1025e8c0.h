/* CCritSec_Unlock_1025e8c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CCritSec_Unlock(struct o_100013c0_t3 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CCritSec_Unlock(a0) ((uint32_t)(uintptr_t)CCritSec_Unlock((struct o_100013c0_t3 *)(uintptr_t)(a0)))
#endif
