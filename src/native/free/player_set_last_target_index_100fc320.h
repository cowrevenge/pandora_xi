/* player_set_last_target_index_100fc320 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t player_set_last_target_index(uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define player_set_last_target_index(a0) ((uint32_t)(uintptr_t)player_set_last_target_index((a0)))
#endif
