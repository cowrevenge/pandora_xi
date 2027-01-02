/* fn_10311ecf_10311ecf - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_10311ecf(struct o_1011d1b0_v98 *str);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10311ecf(a0) ((uint32_t)(uintptr_t)fn_10311ecf((struct o_1011d1b0_v98 *)(uintptr_t)(a0)))
#endif
