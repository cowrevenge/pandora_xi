/* effect_list_flush_10055620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t effect_list_flush(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define effect_list_flush(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a0) effect_list_flush((uintptr_t *)(uintptr_t)(a1))))
#endif
