/* menu_conf1_fn_10228b40_10228b40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_conf1_fn_10228b40(struct x_menu_conf1 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_conf1_fn_10228b40(a0) menu_conf1_fn_10228b40((struct x_menu_conf1 *)(uintptr_t)(a0))
#endif
