/* KaMenuMount_init_list_header_10226e10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaMenuMount_init_list_header(struct o_1009fd30_v7 *param_1, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuMount_init_list_header(a0, a1, a2) KaMenuMount_init_list_header((struct o_1009fd30_v7 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
