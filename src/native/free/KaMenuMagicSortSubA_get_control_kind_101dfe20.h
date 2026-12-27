/* KaMenuMagicSortSubA_get_control_kind_101dfe20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaMenuMagicSortSubA_get_control_kind(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuMagicSortSubA_get_control_kind(a0) KaMenuMagicSortSubA_get_control_kind((uintptr_t *)(uintptr_t)(a0))
#endif
