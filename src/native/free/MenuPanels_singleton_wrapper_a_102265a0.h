/* MenuPanels_singleton_wrapper_a_102265a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MenuPanels_singleton_wrapper_a(uintptr_t param);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_singleton_wrapper_a(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) MenuPanels_singleton_wrapper_a((uintptr_t)(uintptr_t)(a0))))
#endif
