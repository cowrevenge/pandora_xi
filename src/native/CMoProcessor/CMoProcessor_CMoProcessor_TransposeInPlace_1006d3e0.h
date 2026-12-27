/* CMoProcessor_CMoProcessor_TransposeInPlace_1006d3e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoProcessor_CMoProcessor_TransposeInPlace(uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoProcessor_CMoProcessor_TransposeInPlace(a0, a1) CMoProcessor_CMoProcessor_TransposeInPlace((uintptr_t)(uintptr_t)(a1))
#endif
