/* FsTextInput_isIndexed_101b72e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsTextInput_isIndexed(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct x_menu_conf1 *arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_isIndexed(a0, a1, a2, a3, a4) FsTextInput_isIndexed((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct x_menu_conf1 *)(uintptr_t)(a4))
#endif
