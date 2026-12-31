/* RecvGmScitem_forward_helper_step_GetInstance_10229530 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void RecvGmScitem_forward_helper_step_GetInstance(uintptr_t arg0);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvGmScitem_forward_helper_step_GetInstance(a0, a1) (XI_SP(a1) RecvGmScitem_forward_helper_step_GetInstance((uintptr_t)(uintptr_t)(a0)))
#endif
