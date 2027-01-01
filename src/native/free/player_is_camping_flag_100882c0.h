/* player_is_camping_flag_100882c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t player_is_camping_flag(uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define player_is_camping_flag(a0) ((uint32_t)(uintptr_t)player_is_camping_flag((a0)))
#endif
