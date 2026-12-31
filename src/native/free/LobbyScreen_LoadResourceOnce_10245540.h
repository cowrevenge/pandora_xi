/* LobbyScreen_LoadResourceOnce_10245540 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void LobbyScreen_LoadResourceOnce(struct o_10022460_1 **arg1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define LobbyScreen_LoadResourceOnce(a0, a1, a2) (XI_SP(a1) LobbyScreen_LoadResourceOnce((struct o_10022460_1 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
