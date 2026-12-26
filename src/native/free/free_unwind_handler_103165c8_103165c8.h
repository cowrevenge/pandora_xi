/* free_unwind_handler_103165c8_103165c8 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_unwind_handler_103165c8(uint32_t *arg4, struct o_103165c8_1 *arg1, uint32_t arg2, uint32_t *in_edx, uint32_t **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_unwind_handler_103165c8(a0, a1, a2, a3, a4) free_unwind_handler_103165c8((uint32_t *)(uintptr_t)(a0), (struct o_103165c8_1 *)(uintptr_t)(a1), (a2), (uint32_t *)(uintptr_t)(a3), (uint32_t **)(uintptr_t)(a4))
#endif
