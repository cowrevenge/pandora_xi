/* YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language_100e4910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
