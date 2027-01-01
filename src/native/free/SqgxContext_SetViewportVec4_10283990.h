/* SqgxContext_SetViewportVec4_10283990 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqgxContext_SetViewportVec4(struct o_10283990_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqgxContext_SetViewportVec4(a0) SqgxContext_SetViewportVec4((struct o_10283990_0 *)(uintptr_t)(a0))
#endif
