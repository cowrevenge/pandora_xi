/* sqPlayOnlineSearchPolId_10310136 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqPlayOnlineSearchPolId(void *self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqPlayOnlineSearchPolId(a0, a1) sqPlayOnlineSearchPolId((void *)(uintptr_t)(a0), (a1))
#endif
