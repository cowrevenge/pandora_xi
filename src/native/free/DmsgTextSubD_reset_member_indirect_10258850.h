/* DmsgTextSubD_reset_member_indirect_10258850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t DmsgTextSubD_reset_member_indirect(struct o_10002780_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgTextSubD_reset_member_indirect(a0) DmsgTextSubD_reset_member_indirect((struct o_10002780_0 *)(uintptr_t)(a0))
#endif
