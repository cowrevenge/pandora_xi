/* LobbyThread_global_state_small_10245fb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t LobbyThread_global_state_small(uint32_t arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define LobbyThread_global_state_small(a0, a1) ((uint32_t)(uintptr_t)LobbyThread_global_state_small((a0), (uintptr_t *)(uintptr_t)(a1)))
#endif
