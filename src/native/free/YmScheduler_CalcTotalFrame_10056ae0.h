/* YmScheduler_CalcTotalFrame_10056ae0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmScheduler_CalcTotalFrame(struct o_10056ae0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmScheduler_CalcTotalFrame(a0) ((uint32_t)(uintptr_t)YmScheduler_CalcTotalFrame((struct o_10056ae0_0 *)(uintptr_t)(a0)))
#endif
