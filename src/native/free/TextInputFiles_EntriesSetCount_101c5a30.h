/* TextInputFiles_EntriesSetCount_101c5a30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TextInputFiles_EntriesSetCount(struct o_1010b4a0_v220 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_EntriesSetCount(a0, a1) TextInputFiles_EntriesSetCount((struct o_1010b4a0_v220 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
