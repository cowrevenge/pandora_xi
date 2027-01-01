/* TkInit_step_ClearWords_1014d970 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TkInit_step_ClearWords(struct o_1014d970_0 *self, uintptr_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TkInit_step_ClearWords(a0, a1, a2) ((uint32_t)(uintptr_t)TkInit_step_ClearWords((struct o_1014d970_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
