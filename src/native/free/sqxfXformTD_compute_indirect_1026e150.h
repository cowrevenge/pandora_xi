/* sqxfXformTD_compute_indirect_1026e150 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqxfXformTD_compute_indirect(struct o_10085b50_v44 *param_1, uint32_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqxfXformTD_compute_indirect(a0, a1, a2) sqxfXformTD_compute_indirect((struct o_10085b50_v44 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
