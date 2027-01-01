/* TextInputFiles_CommitPending8C_1018d980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TextInputFiles_CommitPending8C(struct o_1018d980_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_CommitPending8C(a0) ((uint32_t)(uintptr_t)TextInputFiles_CommitPending8C((struct o_1018d980_0 *)(uintptr_t)(a0)))
#endif
