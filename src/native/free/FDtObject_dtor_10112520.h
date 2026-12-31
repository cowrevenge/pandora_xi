/* FDtObject_dtor_10112520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtObject_dtor(struct o_100a5730_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtObject_dtor(a0) FDtObject_dtor((struct o_100a5730_0 *)(uintptr_t)(a0))
#endif
