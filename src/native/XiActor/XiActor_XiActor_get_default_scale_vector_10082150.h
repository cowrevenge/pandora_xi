/* XiActor_XiActor_get_default_scale_vector_10082150 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiActor_XiActor_get_default_scale_vector(uintptr_t arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_get_default_scale_vector(a0, a1) XiActor_XiActor_get_default_scale_vector((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
