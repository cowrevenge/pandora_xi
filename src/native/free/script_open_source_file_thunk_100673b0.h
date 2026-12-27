/* script_open_source_file_thunk_100673b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t script_open_source_file_thunk(struct o_100673b0_0 *self, uintptr_t arg0, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_open_source_file_thunk(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) script_open_source_file_thunk((struct o_100673b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
#endif
