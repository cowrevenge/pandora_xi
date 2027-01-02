/* ZoneSetUp_do_npc_table_set_name_display_mode_1009afe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ZoneSetUp_do_npc_table_set_name_display_mode(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneSetUp_do_npc_table_set_name_display_mode(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)ZoneSetUp_do_npc_table_set_name_display_mode((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
