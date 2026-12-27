/* ui_open_main_menu_on_static_object_101417b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ui_open_main_menu_on_static_object(uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, struct o_n5395 **out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ui_open_main_menu_on_static_object(a0, a1, a2, a3, a4, a5, a6) ui_open_main_menu_on_static_object((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_n5395 **)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
