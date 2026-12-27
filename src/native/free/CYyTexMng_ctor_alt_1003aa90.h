/* CYyTexMng_ctor_alt_1003aa90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyTexMng_ctor_alt(struct o_1003aa90_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyTexMng_ctor_alt(a0, a1) (XI_SP(a1) CYyTexMng_ctor_alt((struct o_1003aa90_0 *)(uintptr_t)(a0)))
#endif
