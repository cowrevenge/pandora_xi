/* fn_102a3dc0_102a3dc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_102a3dc0_t3 *fn_102a3dc0(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_102a3dc0(a0) ((uint32_t)(uintptr_t)(XI_SP(a0) fn_102a3dc0()))
#endif
