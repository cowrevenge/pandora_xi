/* CD3DXBlt_ctor_102dd5da - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CD3DXBlt_ctor(struct o_10119550_v414 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXBlt_ctor(a0) CD3DXBlt_ctor((struct o_10119550_v414 *)(uintptr_t)(a0))
#endif
