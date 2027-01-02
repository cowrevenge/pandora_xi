/* fn_10322bb0_10322bb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t fn_10322bb0(struct x_menu_conf1 *arg1, struct x_menu_conf1 *arg2, uintptr_t in_ebp, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10322bb0(a0, a1, a2, a3, a4) fn_10322bb0((struct x_menu_conf1 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
#endif
