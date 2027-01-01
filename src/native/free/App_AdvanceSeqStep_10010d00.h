/* App_AdvanceSeqStep_10010d00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t App_AdvanceSeqStep(struct o_10010d00_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define App_AdvanceSeqStep(a0) ((uint32_t)(uintptr_t)App_AdvanceSeqStep((struct o_10010d00_0 *)(uintptr_t)(a0)))
#endif
