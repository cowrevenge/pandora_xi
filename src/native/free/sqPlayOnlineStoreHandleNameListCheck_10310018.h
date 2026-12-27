/* sqPlayOnlineStoreHandleNameListCheck_10310018 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqPlayOnlineStoreHandleNameListCheck(void *self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqPlayOnlineStoreHandleNameListCheck(a0, a1) sqPlayOnlineStoreHandleNameListCheck((void *)(uintptr_t)(a0), (a1))
#endif
