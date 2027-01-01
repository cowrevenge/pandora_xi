/* actor_index_is_pc_range_1009aad0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t actor_index_is_pc_range(uintptr_t value);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define actor_index_is_pc_range(a0) ((uint32_t)(uintptr_t)actor_index_is_pc_range((uintptr_t)(uintptr_t)(a0)))
#endif
