/* CApp_ctor_inner_step_inner_step_10008e70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CApp_ctor_inner_step_inner_step(void *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CApp_ctor_inner_step_inner_step(a0, a1) (XI_SP(a1) CApp_ctor_inner_step_inner_step((void *)(uintptr_t)(a0)))
#endif
