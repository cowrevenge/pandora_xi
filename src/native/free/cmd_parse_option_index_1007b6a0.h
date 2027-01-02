/* cmd_parse_option_index_1007b6a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t cmd_parse_option_index(uintptr_t self, struct o_100574a0_v143 *arg1, struct o_1007b6a0_2 *arg2, uintptr_t in_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmd_parse_option_index(a0, a1, a2, a3) ((uint32_t)(uintptr_t)cmd_parse_option_index((uintptr_t)(uintptr_t)(a0), (struct o_100574a0_v143 *)(uintptr_t)(a1), (struct o_1007b6a0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
