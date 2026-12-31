/* CodeCHOCOBO_7XiEventFv_shared_step_10097a20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CodeCHOCOBO_7XiEventFv_shared_step(struct o_1007a4c0_v200 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CodeCHOCOBO_7XiEventFv_shared_step(a0, a1) CodeCHOCOBO_7XiEventFv_shared_step((struct o_1007a4c0_v200 *)(uintptr_t)(a0), (a1))
#endif
