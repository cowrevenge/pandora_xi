/* FsTextInput_FsTextInput_openCommandline_101b5760 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsTextInput_FsTextInput_openCommandline(uint32_t pnx_entry, struct o_101b5760_1 *self, struct x_menu_conf1 *arg1, uint32_t in_edx, uint32_t in_esi, struct o_101b5760_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_FsTextInput_openCommandline(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FsTextInput_FsTextInput_openCommandline(((a0) == 0x101b576cu ? 1u : (a0) == 0x101b5775u ? 2u : (a0) == 0x101b5787u ? 3u : (a0) == 0x101b57b3u ? 4u : (a0) == 0x101b57b8u ? 5u : (a0) == 0x101b57f2u ? 6u : 0u), (struct o_101b5760_1 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (struct o_101b5760_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
