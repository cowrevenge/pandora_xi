/* tkstrncmp_1012a960 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void tkstrncmp(void *self, struct o_10004f10_18 *arg1, struct x_menu_conf1 *arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define tkstrncmp(a0, a1, a2, a3, a4, a5) tkstrncmp((void *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
