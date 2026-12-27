/* CYyOsmTask_logic_small_10031180 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CYyOsmTask_logic_small(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyOsmTask_logic_small() ((uint32_t)(uintptr_t)CYyOsmTask_logic_small())
#endif
