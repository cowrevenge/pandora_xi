/* CCritSec_Unlock_1025e8c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CCritSec_Unlock(uint32_t *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CCritSec_Unlock(a0) CCritSec_Unlock((uint32_t *)(uintptr_t)(a0))
#endif
