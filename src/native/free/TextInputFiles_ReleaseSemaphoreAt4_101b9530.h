/* TextInputFiles_ReleaseSemaphoreAt4_101b9530 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TextInputFiles_ReleaseSemaphoreAt4(struct o_1001b0f0_v31 *self, uintptr_t eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_ReleaseSemaphoreAt4(a0, a1) TextInputFiles_ReleaseSemaphoreAt4((struct o_1001b0f0_v31 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
