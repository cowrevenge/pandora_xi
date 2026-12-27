/* SqmdDMB_ResetCounts_10288e20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqmdDMB_ResetCounts(struct o_10288e20_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqmdDMB_ResetCounts(a0) SqmdDMB_ResetCounts((struct o_10288e20_0 *)(uintptr_t)(a0))
#endif
