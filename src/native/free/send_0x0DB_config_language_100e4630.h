/* send_0x0DB_config_language_100e4630 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t send_0x0DB_config_language(uint32_t arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define send_0x0DB_config_language(a0, a1, a2, a3, a4) send_0x0DB_config_language((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
