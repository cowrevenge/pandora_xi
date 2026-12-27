/* seconds_to_days_10103c50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t seconds_to_days(uintptr_t param1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define seconds_to_days(a0) seconds_to_days((uintptr_t)(uintptr_t)(a0))
#endif
