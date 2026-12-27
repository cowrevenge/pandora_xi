/* CRendererPosPassThru_ctor_10267ab0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CRendererPosPassThru_ctor(struct o_10267ab0_0 *self, uint32_t arg4, uintptr_t arg1, uintptr_t arg2, struct o_10003710_v50 *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CRendererPosPassThru_ctor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) CRendererPosPassThru_ctor((struct o_10267ab0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10003710_v50 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
#endif
