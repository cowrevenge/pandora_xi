/* CDx_PushRenderTargetTexture_wrapper_10009e60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CDx_PushRenderTargetTexture_wrapper(struct o_10009e20_0 *self, struct o_100035b0_v27 **arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CDx_PushRenderTargetTexture_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CDx_PushRenderTargetTexture_wrapper((struct o_10009e20_0 *)(uintptr_t)(a0), (struct o_100035b0_v27 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
