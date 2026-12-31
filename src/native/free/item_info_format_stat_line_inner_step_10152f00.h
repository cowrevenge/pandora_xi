/* item_info_format_stat_line_inner_step_10152f00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10002f00_r *item_info_format_stat_line_inner_step(uintptr_t param, uint32_t eax, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_info_format_stat_line_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)item_info_format_stat_line_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
