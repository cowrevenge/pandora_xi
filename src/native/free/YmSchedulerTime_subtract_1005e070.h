/* YmSchedulerTime_subtract_1005e070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmSchedulerTime_subtract(uint32_t *self, struct o_100013c0_t3 *arg_0x4, uint32_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSchedulerTime_subtract(a0, a1, a2, a3) (XI_SP(a1) YmSchedulerTime_subtract((uint32_t *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3)))
#endif
