/* FsKeyboardConfigMenu_do_set_master_volume_and_reset_1019de50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsKeyboardConfigMenu_do_set_master_volume_and_reset(struct o_1019de50_0 *self, uint32_t arg1, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsKeyboardConfigMenu_do_set_master_volume_and_reset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a2) FsKeyboardConfigMenu_do_set_master_volume_and_reset((struct o_1019de50_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
