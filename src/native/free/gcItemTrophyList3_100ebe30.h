/* gcItemTrophyList3_100ebe30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_100ebe30_v6 *gcItemTrophyList3(uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcItemTrophyList3(a0) ((uint32_t)(uintptr_t)gcItemTrophyList3((uintptr_t)(uintptr_t)(a0)))
#endif
