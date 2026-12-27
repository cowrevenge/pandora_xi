/* sqPlayOnlineGetFixedFormResourceString_103118b7 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqPlayOnlineGetFixedFormResourceString(void *self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqPlayOnlineGetFixedFormResourceString(a0, a1) sqPlayOnlineGetFixedFormResourceString((void *)(uintptr_t)(a0), (a1))
#endif
