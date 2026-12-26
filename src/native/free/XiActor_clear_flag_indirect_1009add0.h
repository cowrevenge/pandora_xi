/* XiActor_clear_flag_indirect_1009add0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiActor_clear_flag_indirect(struct o_1009add0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_clear_flag_indirect(a0) XiActor_clear_flag_indirect((struct o_1009add0_0 *)(uintptr_t)(a0))
#endif
