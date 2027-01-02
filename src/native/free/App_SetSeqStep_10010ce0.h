/* App_SetSeqStep_10010ce0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t App_SetSeqStep(struct o_10010ce0_0 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define App_SetSeqStep(a0, a1) App_SetSeqStep((struct o_10010ce0_0 *)(uintptr_t)(a0), (a1))
#endif
