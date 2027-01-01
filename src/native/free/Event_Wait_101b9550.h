/* Event_Wait_101b9550 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Event_Wait(struct o_1001b0f0_v31 *self, uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Event_Wait(a0, a1, a2, a3) ((uint32_t)(uintptr_t)Event_Wait((struct o_1001b0f0_v31 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
