/* player_is_camping_flag_100882c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t player_is_camping_flag(uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define player_is_camping_flag(a0) player_is_camping_flag((uintptr_t)(uintptr_t)(a0))
#endif
