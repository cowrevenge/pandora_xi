/* CD3DXSzStack_ctor_102f52dd - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CD3DXSzStack_ctor(struct o_102f52dd_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXSzStack_ctor(a0) CD3DXSzStack_ctor((struct o_102f52dd_0 *)(uintptr_t)(a0))
#endif
