/* XiAtelBuff_SubLockStatus_100a4160 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelBuff_SubLockStatus(struct o_100a4160_0 *self, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_SubLockStatus(a0, a1) XiAtelBuff_SubLockStatus((struct o_100a4160_0 *)(uintptr_t)(a0), (a1))
#endif
