/* CDx_do_CopyName16_1000b3f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CDx_do_CopyName16(struct o_1000b3f0_0 *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uintptr_t arg7, struct x_menu_conf1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CDx_do_CopyName16(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a11) CDx_do_CopyName16((struct o_1000b3f0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12))))
#endif
