/* FsTextInputDisplay_OnDestroyPrimitive_101b7fb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsTextInputDisplay_OnDestroyPrimitive(struct o_101b7fb0_0 *self, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInputDisplay_OnDestroyPrimitive(a0, a1, a2) FsTextInputDisplay_OnDestroyPrimitive((struct o_101b7fb0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
