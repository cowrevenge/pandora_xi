/* Gfx_ResetObject_fields_10003700 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Gfx_ResetObject_fields(struct o_10003700_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Gfx_ResetObject_fields(a0) Gfx_ResetObject_fields((struct o_10003700_0 *)(uintptr_t)(a0))
#endif
