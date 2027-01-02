/* TexBase_CopyName16_100397a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TexBase_CopyName16(uintptr_t self, struct x_menu_conf1 *arg1, uint32_t in_df, uintptr_t in_ebx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TexBase_CopyName16(a0, a1, a2, a3, a4) TexBase_CopyName16((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
