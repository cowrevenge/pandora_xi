/* TargetMenuSubC_get_singular_or_base_text_10155090 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenuSubC_get_singular_or_base_text(struct o_10155090_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenuSubC_get_singular_or_base_text(a0, a1) TargetMenuSubC_get_singular_or_base_text((struct o_10155090_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
