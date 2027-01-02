/* KaListBox_KaListBox_switch_large_routine_102297c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaListBox_KaListBox_switch_large_routine(uint32_t param_1, struct o_100013c0_t3 *param_2, struct o_102297c0_2 *param_3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaListBox_KaListBox_switch_large_routine(a0, a1, a2, a3) KaListBox_KaListBox_switch_large_routine((a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_102297c0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
