/* TextInputFiles_BuildSlotLinks_101a8410 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TextInputFiles_BuildSlotLinks(uintptr_t param_1, uint32_t param_2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_BuildSlotLinks(a0, a1, a2) TextInputFiles_BuildSlotLinks((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
