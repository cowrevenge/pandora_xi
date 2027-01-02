/* FsSleeper_ctor_101b9570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsSleeper_ctor(struct o_10119550_v414 *self, uintptr_t in_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsSleeper_ctor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) FsSleeper_ctor((struct o_10119550_v414 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
