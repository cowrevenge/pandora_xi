/* CIwPatchSub4_do_Draw_inner_step_1011c920 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CIwPatchSub4_do_Draw_inner_step(struct o_100eb1b0_v3 *param);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwPatchSub4_do_Draw_inner_step(a0) CIwPatchSub4_do_Draw_inner_step((struct o_100eb1b0_v3 *)(uintptr_t)(a0))
#endif
