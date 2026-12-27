/* mission_log_get_data_10098a90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void mission_log_get_data(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define mission_log_get_data(a0) mission_log_get_data((uintptr_t *)(uintptr_t)(a0))
#endif
