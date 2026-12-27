/* send_touch_globals_indirect_10097dd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t send_touch_globals_indirect(uintptr_t param);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define send_touch_globals_indirect(a0) send_touch_globals_indirect((uintptr_t)(uintptr_t)(a0))
#endif
