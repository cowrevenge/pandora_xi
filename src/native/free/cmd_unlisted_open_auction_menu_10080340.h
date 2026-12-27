/* cmd_unlisted_open_auction_menu_10080340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void cmd_unlisted_open_auction_menu(uint32_t param_1, uint32_t param_2, uint32_t param_3, struct o_10080340_3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmd_unlisted_open_auction_menu(a0, a1, a2, a3, a4, a5, a6, a7) cmd_unlisted_open_auction_menu((a0), (a1), (a2), (struct o_10080340_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
