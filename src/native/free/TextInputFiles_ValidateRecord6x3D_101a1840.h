/* TextInputFiles_ValidateRecord6x3D_101a1840 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TextInputFiles_ValidateRecord6x3D(struct o_101a1840_0 *self, uintptr_t in_edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_ValidateRecord6x3D(a0, a1, a2, a3) TextInputFiles_ValidateRecord6x3D((struct o_101a1840_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
#endif
