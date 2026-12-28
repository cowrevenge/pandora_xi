/* KaBuffData_do_c_str_10258820 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KaBuffData_do_c_str(struct o_10258820_0 *self, uint32_t eax, uint32_t edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaBuffData_do_c_str(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) KaBuffData_do_c_str((struct o_10258820_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
