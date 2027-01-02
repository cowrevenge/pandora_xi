/* SoundVolume_SendStopToLobby_10036b90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SoundVolume_SendStopToLobby(struct o_10036b90_0 *self, struct o_10035fb0_v13 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SoundVolume_SendStopToLobby(a0, a1, a2) ((uint32_t)(uintptr_t)SoundVolume_SendStopToLobby((struct o_10036b90_0 *)(uintptr_t)(a0), (struct o_10035fb0_v13 *)(uintptr_t)(a1)))
#endif
