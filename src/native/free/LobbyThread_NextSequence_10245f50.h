/* LobbyThread_NextSequence_10245f50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void LobbyThread_NextSequence(struct o_10038e10_v600 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define LobbyThread_NextSequence(a0, a1) LobbyThread_NextSequence((struct o_10038e10_v600 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
