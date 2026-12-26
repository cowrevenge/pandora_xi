/* menu_mp_fn_10143cb0_10143cb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_mp_fn_10143cb0(struct o_10143cb0_0 *ptr, uint32_t arg);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_mp_fn_10143cb0(a0, a1) menu_mp_fn_10143cb0((struct o_10143cb0_0 *)(uintptr_t)(a0), (a1))
#endif
