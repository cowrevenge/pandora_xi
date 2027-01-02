/* YmVtxRes_Open_10063c50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmVtxRes_Open(struct o_10063c50_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmVtxRes_Open(a0) YmVtxRes_Open((struct o_10063c50_0 *)(uintptr_t)(a0))
#endif
