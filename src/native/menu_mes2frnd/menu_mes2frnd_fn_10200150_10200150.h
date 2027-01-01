/* menu_mes2frnd_fn_10200150_10200150 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_mes2frnd_fn_10200150(struct x_menu_mes2frnd *self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_mes2frnd_fn_10200150(a0, a1) ((uint32_t)(uintptr_t)menu_mes2frnd_fn_10200150((struct x_menu_mes2frnd *)(uintptr_t)(a0), (a1)))
#endif
