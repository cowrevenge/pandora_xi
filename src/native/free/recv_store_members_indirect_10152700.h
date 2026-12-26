/* recv_store_members_indirect_10152700 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void recv_store_members_indirect(struct o_10152700_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_store_members_indirect(a0) recv_store_members_indirect((struct o_10152700_0 *)(uintptr_t)(a0))
#endif
