/* sqshDraw_Submit_shared_step_1028a7f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshDraw_Submit_shared_step(uintptr_t param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshDraw_Submit_shared_step(a0, a1) sqshDraw_Submit_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
