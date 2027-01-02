/* Gfx_CompilePixelShader_get_member_helper_10177340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Gfx_CompilePixelShader_get_member_helper(struct o_100215c0_v83 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Gfx_CompilePixelShader_get_member_helper(a0, a1) Gfx_CompilePixelShader_get_member_helper((struct o_100215c0_v83 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
