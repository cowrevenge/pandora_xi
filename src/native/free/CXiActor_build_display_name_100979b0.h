/* CXiActor_build_display_name_100979b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct x_menu_conf1 *CXiActor_build_display_name(struct o_100979b0_0 *self, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiActor_build_display_name(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) CXiActor_build_display_name((struct o_100979b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3))))
#endif
