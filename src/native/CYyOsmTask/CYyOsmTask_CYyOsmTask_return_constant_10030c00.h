/* CYyOsmTask_CYyOsmTask_return_constant_10030c00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyOsmTask_CYyOsmTask_return_constant(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyOsmTask_CYyOsmTask_return_constant(a0) CYyOsmTask_CYyOsmTask_return_constant((uintptr_t *)(uintptr_t)(a0))
#endif
