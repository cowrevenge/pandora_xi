/* ActorHandle_global_state_small_100817a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ActorHandle_global_state_small(uintptr_t self, uint32_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ActorHandle_global_state_small(a0, a1, a2, a3) ActorHandle_global_state_small((uintptr_t)(uintptr_t)(a0), (a1), (a2))
#endif
