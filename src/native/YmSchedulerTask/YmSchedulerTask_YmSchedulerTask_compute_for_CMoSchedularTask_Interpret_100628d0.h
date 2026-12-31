/* YmSchedulerTask_YmSchedulerTask_compute_for_CMoSchedularTask_Interpret_100628d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmSchedulerTask_YmSchedulerTask_compute_for_CMoSchedularTask_Interpret(struct o_100628d0_0 *self, uint32_t arg1, struct o_100556e0_1 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSchedulerTask_YmSchedulerTask_compute_for_CMoSchedularTask_Interpret(a0, a1, a2, a3) (XI_SP(a3) YmSchedulerTask_YmSchedulerTask_compute_for_CMoSchedularTask_Interpret((struct o_100628d0_0 *)(uintptr_t)(a0), (a1), (struct o_100556e0_1 *)(uintptr_t)(a2)))
#endif
