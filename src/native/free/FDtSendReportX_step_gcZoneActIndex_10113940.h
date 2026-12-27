/* FDtSendReportX_step_gcZoneActIndex_10113940 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtSendReportX_step_gcZoneActIndex(struct o_10113940_0 *arg2, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtSendReportX_step_gcZoneActIndex(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FDtSendReportX_step_gcZoneActIndex((struct o_10113940_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
