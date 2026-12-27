/* KzObject_fn_100298a0_100298a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzObject_fn_100298a0(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzObject_fn_100298a0(a0) KzObject_fn_100298a0((uintptr_t *)(uintptr_t)(a0))
#endif
