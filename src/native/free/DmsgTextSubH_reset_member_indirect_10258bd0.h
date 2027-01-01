/* DmsgTextSubH_reset_member_indirect_10258bd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t DmsgTextSubH_reset_member_indirect(struct o_10002780_0 *param_1, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgTextSubH_reset_member_indirect(a0, a1) DmsgTextSubH_reset_member_indirect((struct o_10002780_0 *)(uintptr_t)(a0), (a1))
#endif
