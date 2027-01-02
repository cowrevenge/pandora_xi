/* sqPlayOnlineMessageIsValid_1031040c - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_100f27e0_18 *sqPlayOnlineMessageIsValid(void *self, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqPlayOnlineMessageIsValid(a0, a1) ((uint32_t)(uintptr_t)sqPlayOnlineMessageIsValid((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
