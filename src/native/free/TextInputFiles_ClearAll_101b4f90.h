/* TextInputFiles_ClearAll_101b4f90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TextInputFiles_ClearAll(struct o_101b4bb0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_ClearAll(a0) TextInputFiles_ClearAll((struct o_101b4bb0_0 *)(uintptr_t)(a0))
#endif
