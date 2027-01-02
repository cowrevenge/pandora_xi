/* FFWCa_store_members_indirect_10107680 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FFWCa_store_members_indirect(struct o_100083d0_v160 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCa_store_members_indirect(a0, a1) FFWCa_store_members_indirect((struct o_100083d0_v160 *)(uintptr_t)(a0), (a1))
#endif
