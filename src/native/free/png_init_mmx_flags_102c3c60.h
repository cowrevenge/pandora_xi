/* png_init_mmx_flags_102c3c60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t png_init_mmx_flags(struct o_102c3c60_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_init_mmx_flags(a0) ((uint32_t)(uintptr_t)png_init_mmx_flags((struct o_102c3c60_0 *)(uintptr_t)(a0)))
#endif
