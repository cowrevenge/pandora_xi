/* cow_net_clock_seconds_100dc080 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t cow_net_clock_seconds(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cow_net_clock_seconds() ((uint32_t)(uintptr_t)cow_net_clock_seconds())
#endif
