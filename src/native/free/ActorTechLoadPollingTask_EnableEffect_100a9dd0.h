/* ActorTechLoadPollingTask_EnableEffect_100a9dd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ActorTechLoadPollingTask_EnableEffect(struct o_100a9dd0_0 *self, uintptr_t arg_0x4, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ActorTechLoadPollingTask_EnableEffect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) ActorTechLoadPollingTask_EnableEffect((struct o_100a9dd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
#endif
