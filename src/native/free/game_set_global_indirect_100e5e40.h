/* game_set_global_indirect_100e5e40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t game_set_global_indirect(uintptr_t param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_set_global_indirect(a0) ((uint32_t)(uintptr_t)game_set_global_indirect((uintptr_t)(uintptr_t)(a0)))
#endif
