/* sound_cache_evict_shared_step_shared_step_10249cb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sound_cache_evict_shared_step_shared_step(uintptr_t arg1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sound_cache_evict_shared_step_shared_step(a0, a1) ((uint32_t)(uintptr_t)sound_cache_evict_shared_step_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
