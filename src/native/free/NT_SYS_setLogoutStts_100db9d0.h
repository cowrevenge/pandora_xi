/* NT_SYS_setLogoutStts_100db9d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NT_SYS_setLogoutStts(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NT_SYS_setLogoutStts(a0) NT_SYS_setLogoutStts((uintptr_t *)(uintptr_t)(a0))
#endif
