/* XiAtelBuff_is_dead_status_10097a60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiAtelBuff_is_dead_status(struct o_10084370_v0 *self, uintptr_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_is_dead_status(a0, a1, a2) ((uint32_t)(uintptr_t)XiAtelBuff_is_dead_status((struct o_10084370_v0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
