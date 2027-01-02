/* XiTextInputManager_do_read_members_101c6c00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiTextInputManager_do_read_members(uint32_t param_1, uint32_t in_ecx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, struct o_101c6c00_6 *arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiTextInputManager_do_read_members(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiTextInputManager_do_read_members((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (struct o_101c6c00_6 *)(uintptr_t)(a6)))
#endif
