/* FaqHelp_ResetEntryCtor_1021d250 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FaqHelp_ResetEntryCtor(struct o_1021be50_v173 *param_1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FaqHelp_ResetEntryCtor(a0, a1, a2) FaqHelp_ResetEntryCtor((struct o_1021be50_v173 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
