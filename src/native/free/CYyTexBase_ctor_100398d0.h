/* CYyTexBase_ctor_100398d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyTexBase_ctor(struct o_10010d20_v1456 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyTexBase_ctor(a0) CYyTexBase_ctor((struct o_10010d20_v1456 *)(uintptr_t)(a0))
#endif
