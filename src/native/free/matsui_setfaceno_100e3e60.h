/* matsui_setfaceno_100e3e60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void matsui_setfaceno(struct o_1004e8d0_v10344 *param_1, uintptr_t param_2, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define matsui_setfaceno(a0, a1, a2) matsui_setfaceno((struct o_1004e8d0_v10344 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
