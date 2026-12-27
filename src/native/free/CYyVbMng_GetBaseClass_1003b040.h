/* CYyVbMng_GetBaseClass_1003b040 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyVbMng_GetBaseClass(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyVbMng_GetBaseClass(a0) CYyVbMng_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
#endif
