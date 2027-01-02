/* player_name_normalize_case_101c8ef0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void player_name_normalize_case(uint8_t *arg1, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define player_name_normalize_case(a0, a1) player_name_normalize_case((uint8_t *)(uintptr_t)(a0), (a1))
#endif
