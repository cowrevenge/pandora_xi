/* YmSchedulerTask_SetNextTag_10062de0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmSchedulerTask_SetNextTag(struct o_10062de0_0 *self, uint8_t *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSchedulerTask_SetNextTag(a0, a1, a2, a3, a4) YmSchedulerTask_SetNextTag((struct o_10062de0_0 *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (a3), (a4))
#endif
