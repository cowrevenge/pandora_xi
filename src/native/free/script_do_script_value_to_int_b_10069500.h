/* script_do_script_value_to_int_b_10069500 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t script_do_script_value_to_int_b(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_zf);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_do_script_value_to_int_b(a0, a1, a2) script_do_script_value_to_int_b(((a0) == 0x10069502u ? 1u : (a0) == 0x10010069496u ? 2u : 0u), (a1), (a2))
#endif
