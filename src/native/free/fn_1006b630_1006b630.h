/* fn_1006b630_1006b630 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void fn_1006b630(uint8_t *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_1006b630(a0) fn_1006b630((uint8_t *)(uintptr_t)(a0))
#endif
