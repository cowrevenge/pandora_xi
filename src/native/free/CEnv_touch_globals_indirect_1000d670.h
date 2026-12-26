/* CEnv_touch_globals_indirect_1000d670 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CEnv_touch_globals_indirect(uint32_t edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnv_touch_globals_indirect(a0) ((uint32_t)(uintptr_t)CEnv_touch_globals_indirect((a0)))
#endif
