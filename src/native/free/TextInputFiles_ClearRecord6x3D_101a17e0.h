/* TextInputFiles_ClearRecord6x3D_101a17e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TextInputFiles_ClearRecord6x3D(uintptr_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_ClearRecord6x3D(a0, a1, a2, a3) TextInputFiles_ClearRecord6x3D((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
