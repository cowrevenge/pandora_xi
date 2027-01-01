/* NetCellFont_TickSecondCounters_shared_step_100f04f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t NetCellFont_TickSecondCounters_shared_step(struct o_100f04f0_0 *param);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_TickSecondCounters_shared_step(a0) NetCellFont_TickSecondCounters_shared_step((struct o_100f04f0_0 *)(uintptr_t)(a0))
#endif
