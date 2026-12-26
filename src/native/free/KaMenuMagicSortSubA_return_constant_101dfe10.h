/* KaMenuMagicSortSubA_return_constant_101dfe10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaMenuMagicSortSubA_return_constant(struct o_1037f1d4 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuMagicSortSubA_return_constant(a0) KaMenuMagicSortSubA_return_constant((struct o_1037f1d4 **)(uintptr_t)(a0))
#endif
