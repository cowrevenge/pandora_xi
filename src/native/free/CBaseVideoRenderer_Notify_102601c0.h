/* CBaseVideoRenderer_Notify_102601c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseVideoRenderer_Notify(uint32_t arg4, struct o_1000aea0_v353 *arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseVideoRenderer_Notify(a0, a1, a2) CBaseVideoRenderer_Notify((a0), (struct o_1000aea0_v353 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
