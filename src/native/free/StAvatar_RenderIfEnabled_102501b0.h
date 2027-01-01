/* StAvatar_RenderIfEnabled_102501b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatar_RenderIfEnabled(struct o_102501b0_0 *param_1, uint32_t param_2, uint32_t in_eax, void *in_ecx, uintptr_t in_edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_RenderIfEnabled(a0, a1, a2, a3, a4, a5) StAvatar_RenderIfEnabled((struct o_102501b0_0 *)(uintptr_t)(a0), (a1), (a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
