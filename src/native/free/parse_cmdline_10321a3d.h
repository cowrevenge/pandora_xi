/* parse_cmdline_10321a3d - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t parse_cmdline(uint32_t *arg4, struct x_menu_conf1 *arg3, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0x14);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define parse_cmdline(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)parse_cmdline((uint32_t *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6)))
#endif
