/* TextInputFiles_MoveBack_101b4fc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TextInputFiles_MoveBack(struct o_101b4fc0_0 *self, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_MoveBack(a0, a1, a2) TextInputFiles_MoveBack((struct o_101b4fc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
#endif
