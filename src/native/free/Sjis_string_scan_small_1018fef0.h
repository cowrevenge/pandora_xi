/* Sjis_string_scan_small_1018fef0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Sjis_string_scan_small(struct x_menu_conf1 *str, uint32_t eax, uint32_t edx, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Sjis_string_scan_small(a0, a1, a2, a3) Sjis_string_scan_small((struct x_menu_conf1 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
