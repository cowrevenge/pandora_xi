/* SqPlanarShadow_do_sqsdShaderNewByType_shared_step_10297310 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqPlanarShadow_do_sqsdShaderNewByType_shared_step(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqPlanarShadow_do_sqsdShaderNewByType_shared_step(a0, a1, a2) SqPlanarShadow_do_sqsdShaderNewByType_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
