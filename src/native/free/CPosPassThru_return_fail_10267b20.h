/* CPosPassThru_return_fail_10267b20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CPosPassThru_return_fail(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CPosPassThru_return_fail(a0) CPosPassThru_return_fail((uintptr_t *)(uintptr_t)(a0))
#endif
