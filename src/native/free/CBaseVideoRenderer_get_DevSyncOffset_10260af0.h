/* CBaseVideoRenderer_get_DevSyncOffset_10260af0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseVideoRenderer_get_DevSyncOffset(struct o_10260af0_0 *arg1, struct o_10001520_v178 *arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseVideoRenderer_get_DevSyncOffset(a0, a1, a2, a3) (XI_SP(a2) CBaseVideoRenderer_get_DevSyncOffset((struct o_10260af0_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
