/* FaqHelp_CopyRecordCtor_1021bc30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FaqHelp_CopyRecordCtor(struct o_10004e90_0 *self, struct o_10004dd0_v16 *arg1, uint32_t in_df, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FaqHelp_CopyRecordCtor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FaqHelp_CopyRecordCtor((struct o_10004e90_0 *)(uintptr_t)(a0), (struct o_10004dd0_v16 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
