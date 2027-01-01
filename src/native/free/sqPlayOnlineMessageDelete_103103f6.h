/* sqPlayOnlineMessageDelete_103103f6 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqPlayOnlineMessageDelete(void *self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqPlayOnlineMessageDelete(a0, a1) ((uint32_t)(uintptr_t)sqPlayOnlineMessageDelete((void *)(uintptr_t)(a0), (a1)))
#endif
