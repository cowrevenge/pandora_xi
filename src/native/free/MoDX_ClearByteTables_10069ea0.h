/* MoDX_ClearByteTables_10069ea0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MoDX_ClearByteTables(struct o_10069ea0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MoDX_ClearByteTables(a0) ((uint32_t)(uintptr_t)MoDX_ClearByteTables((struct o_10069ea0_0 *)(uintptr_t)(a0)))
#endif
