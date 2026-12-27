/* menu_roomlist_fn_10148f60_10148f60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_roomlist_fn_10148f60(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_roomlist_fn_10148f60(a0) menu_roomlist_fn_10148f60((uintptr_t *)(uintptr_t)(a0))
#endif
