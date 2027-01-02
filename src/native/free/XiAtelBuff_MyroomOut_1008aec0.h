/* XiAtelBuff_MyroomOut_1008aec0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiAtelBuff_MyroomOut(struct o_10003890_v365 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_MyroomOut(a0, a1) XiAtelBuff_MyroomOut((struct o_10003890_v365 *)(uintptr_t)(a0), (a1))
#endif
