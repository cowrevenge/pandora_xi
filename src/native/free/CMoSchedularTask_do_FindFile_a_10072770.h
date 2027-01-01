/* CMoSchedularTask_do_FindFile_a_10072770 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoSchedularTask_do_FindFile_a(struct o_10072770_0 *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, struct x_XiDateTime *arg1, struct o_10072770_5 *arg2, uintptr_t arg3, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSchedularTask_do_FindFile_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CMoSchedularTask_do_FindFile_a((struct o_10072770_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct x_XiDateTime *)(uintptr_t)(a4), (struct o_10072770_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
