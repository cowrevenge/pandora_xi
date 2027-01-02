/* SqgxContext_SetFloat72C_10283e00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqgxContext_SetFloat72C(uintptr_t param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqgxContext_SetFloat72C(a0) SqgxContext_SetFloat72C((uintptr_t)(uintptr_t)(a0))
#endif
