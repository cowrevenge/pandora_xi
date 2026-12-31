/* XiFileManager_XiFileManager_forward_to_XiFileManager_init_file_thread_101c4810 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiFileManager_XiFileManager_forward_to_XiFileManager_init_file_thread(struct x_menu_conf1 *in_eax, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_XiFileManager_forward_to_XiFileManager_init_file_thread(a0, a1, a2, a3, a4, a5) (XI_SP(a1) XiFileManager_XiFileManager_forward_to_XiFileManager_init_file_thread((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
