/* forward_to_CDx_PushRenderTarget_stub_1006a060 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t forward_to_CDx_PushRenderTarget_stub(uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x8, uintptr_t arg_0xc);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define forward_to_CDx_PushRenderTarget_stub(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a1) forward_to_CDx_PushRenderTarget_stub((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6))))
#endif
