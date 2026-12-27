/* TargetMenu_wraps_file_buffer_release_data_10154040 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenu_wraps_file_buffer_release_data(struct o_10154040_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_wraps_file_buffer_release_data(a0, a1, a2, a3, a4) (XI_SP(a2) TargetMenu_wraps_file_buffer_release_data((struct o_10154040_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
