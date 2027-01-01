/* script_define_set_name_10064360 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t script_define_set_name(struct o_10064360_0 *self, uintptr_t arg1, uint32_t in_df, uintptr_t in_edi, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_define_set_name(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a5) script_define_set_name((struct o_10064360_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))))
#endif
