/* KaListBox_fn_10233f90_10233f90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KaListBox_fn_10233f90(struct o_10233f90_0 *self, uint32_t in_eax, uint32_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaListBox_fn_10233f90(a0, a1, a2, a3) KaListBox_fn_10233f90((struct o_10233f90_0 *)(uintptr_t)(a0), (a1), (a3))
#endif
