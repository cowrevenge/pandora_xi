/* sqPlayOnlineGetBlackInfo_1030ff89 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqPlayOnlineGetBlackInfo(void *self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqPlayOnlineGetBlackInfo(a0, a1) sqPlayOnlineGetBlackInfo((void *)(uintptr_t)(a0), (a1))
#endif
