/* packet_cursor_advance_100fcad0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void packet_cursor_advance(struct o_100057d0_v234 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define packet_cursor_advance(a0, a1) packet_cursor_advance((struct o_100057d0_v234 *)(uintptr_t)(a0), (a1))
#endif
