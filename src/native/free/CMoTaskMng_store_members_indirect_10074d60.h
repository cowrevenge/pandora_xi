/* CMoTaskMng_store_members_indirect_10074d60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoTaskMng_store_members_indirect(struct o_10074d60_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoTaskMng_store_members_indirect(a0) CMoTaskMng_store_members_indirect((struct o_10074d60_0 *)(uintptr_t)(a0))
#endif
