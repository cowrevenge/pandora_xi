/* CYyVbMng_CYyVbMng_return_constant_1003b060 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyVbMng_CYyVbMng_return_constant(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyVbMng_CYyVbMng_return_constant(a0) CYyVbMng_CYyVbMng_return_constant((uintptr_t *)(uintptr_t)(a0))
#endif
