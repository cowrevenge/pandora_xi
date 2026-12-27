/* GetPrimaryLen_103234b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t GetPrimaryLen(uintptr_t self, struct x_menu_conf1 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GetPrimaryLen(a0, a1) GetPrimaryLen((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1))
#endif
