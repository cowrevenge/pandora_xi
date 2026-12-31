/* player_can_use_item_gate_10097d50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t player_can_use_item_gate(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define player_can_use_item_gate() ((uint32_t)(uintptr_t)player_can_use_item_gate())
#endif
