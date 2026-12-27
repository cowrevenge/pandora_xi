/* terminate_seh_filter_10321864 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t terminate_seh_filter(uint32_t eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define terminate_seh_filter(a0, a1) terminate_seh_filter((a0))
#endif
