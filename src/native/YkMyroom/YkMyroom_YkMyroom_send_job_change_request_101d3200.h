/* YkMyroom_YkMyroom_send_job_change_request_101d3200 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkMyroom_YkMyroom_send_job_change_request(uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_YkMyroom_send_job_change_request(a0, a1, a2, a3, a4, a5) YkMyroom_YkMyroom_send_job_change_request((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))
#endif
