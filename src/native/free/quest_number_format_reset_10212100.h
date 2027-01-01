/* quest_number_format_reset_10212100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t quest_number_format_reset(struct o_10212100_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define quest_number_format_reset(a0) quest_number_format_reset((struct o_10212100_0 *)(uintptr_t)(a0))
#endif
