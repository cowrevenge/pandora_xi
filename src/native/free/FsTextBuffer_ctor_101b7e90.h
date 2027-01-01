/* FsTextBuffer_ctor_101b7e90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsTextBuffer_ctor(uint32_t param_1, uint32_t param_2, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextBuffer_ctor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FsTextBuffer_ctor((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
