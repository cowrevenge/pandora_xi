/* known_touch_globals_indirect_100e62f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t known_touch_globals_indirect(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define known_touch_globals_indirect() ((uint32_t)(uintptr_t)known_touch_globals_indirect())
#endif
