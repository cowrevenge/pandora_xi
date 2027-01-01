/* net_get_ping_time_100dc420 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t net_get_ping_time(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define net_get_ping_time() ((uint32_t)(uintptr_t)net_get_ping_time())
#endif
