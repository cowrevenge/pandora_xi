/* DmsgText_IsDashNotDigit_1025bb80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DmsgText_IsDashNotDigit(struct o_1000de20_2 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_IsDashNotDigit(a0, a1) DmsgText_IsDashNotDigit((struct o_1000de20_2 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
