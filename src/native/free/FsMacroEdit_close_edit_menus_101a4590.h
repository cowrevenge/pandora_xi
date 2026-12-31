/* FsMacroEdit_close_edit_menus_101a4590 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsMacroEdit_close_edit_menus(uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMacroEdit_close_edit_menus(a0, a1, a2) (XI_SP(a0) FsMacroEdit_close_edit_menus((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
