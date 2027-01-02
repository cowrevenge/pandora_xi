/* XiFileManager_XiFileManager_forward_to_XiFileManager_init_file_thread_101c4810 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_XiFileManager_forward_to_XiFileManager_init_file_thread(uintptr_t in_eax, struct x_menu_conf1 *arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0xc, uint32_t arg_0x10);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_XiFileManager_forward_to_XiFileManager_init_file_thread(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a1) XiFileManager_XiFileManager_forward_to_XiFileManager_init_file_thread((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7)))
#endif
