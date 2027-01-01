/* Yk_ClearEntries_101e1a00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Yk_ClearEntries(struct o_101e1a00_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Yk_ClearEntries(a0) ((uint32_t)(uintptr_t)Yk_ClearEntries((struct o_101e1a00_0 *)(uintptr_t)(a0)))
#endif
