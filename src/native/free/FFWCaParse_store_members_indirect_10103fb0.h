/* FFWCaParse_store_members_indirect_10103fb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FFWCaParse_store_members_indirect(uint16_t *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaParse_store_members_indirect(a0, a1) FFWCaParse_store_members_indirect((uint16_t *)(uintptr_t)(a0), (a1))
#endif
