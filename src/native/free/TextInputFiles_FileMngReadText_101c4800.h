/* TextInputFiles_FileMngReadText_101c4800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TextInputFiles_FileMngReadText(struct x_menu_conf1 *in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_sf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, void *arg_0xc, uintptr_t arg_0x10);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_FileMngReadText(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) TextInputFiles_FileMngReadText((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (void *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12))))
#endif
