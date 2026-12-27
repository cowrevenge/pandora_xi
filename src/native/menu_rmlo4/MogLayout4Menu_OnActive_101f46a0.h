/* MogLayout4Menu_OnActive_101f46a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MogLayout4Menu_OnActive(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MogLayout4Menu_OnActive(a0) MogLayout4Menu_OnActive((uintptr_t *)(uintptr_t)(a0))
#endif
