/* sqPlayOnlineGetMessageFileNameBeforeSend_10310438 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqPlayOnlineGetMessageFileNameBeforeSend(void *self, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqPlayOnlineGetMessageFileNameBeforeSend(a0, a1) ((uint32_t)(uintptr_t)sqPlayOnlineGetMessageFileNameBeforeSend((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
