/* LobbyThread_QueryChannels_10246180 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t LobbyThread_QueryChannels(uint32_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define LobbyThread_QueryChannels(a0, a1, a2, a3) LobbyThread_QueryChannels((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
