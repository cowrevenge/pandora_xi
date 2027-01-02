/* TextInputFiles_CopyRecord6x3D_101a1790 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TextInputFiles_CopyRecord6x3D(struct o_101a1790_0 *self, struct o_10001520_v178 *arg1, uintptr_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_CopyRecord6x3D(a0, a1, a2) ((uint32_t)(uintptr_t)TextInputFiles_CopyRecord6x3D((struct o_101a1790_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
