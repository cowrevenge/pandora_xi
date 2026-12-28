/* Create_wraps_rand_102352d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Create_wraps_rand(void *self, struct x_menu_conf1 *arg1, uintptr_t arg2, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Create_wraps_rand(a0, a1, a2, a3, a4) (XI_SP(a4) Create_wraps_rand((void *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
