/* script_open_source_file_thunk_100673b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t script_open_source_file_thunk_100673b0(uint32_t in_eax, uint32_t self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_open_source_file_thunk_100673b0(a0, a1, a2, a3, a4, a5) script_open_source_file_thunk_100673b0((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
