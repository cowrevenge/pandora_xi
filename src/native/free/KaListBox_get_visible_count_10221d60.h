/* KaListBox_get_visible_count_10221d60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KaListBox_get_visible_count(struct o_10221d60_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaListBox_get_visible_count(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) KaListBox_get_visible_count((struct o_10221d60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
