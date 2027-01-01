/* XiFileManager_do_getUserFileSize_10244930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_do_getUserFileSize(struct x_menu_conf1 *arg1, struct o_10244930_1 *arg2, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_do_getUserFileSize(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) XiFileManager_do_getUserFileSize((struct x_menu_conf1 *)(uintptr_t)(a0), (struct o_10244930_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
