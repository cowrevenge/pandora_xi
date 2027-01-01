/* recv_do_CheckName_1009ffc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t recv_do_CheckName(uintptr_t arg1, struct x_menu_conf1 *arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_do_CheckName(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) recv_do_CheckName((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
#endif
