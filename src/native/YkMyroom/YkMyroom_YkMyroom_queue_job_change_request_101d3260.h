/* YkMyroom_YkMyroom_queue_job_change_request_101d3260 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkMyroom_YkMyroom_queue_job_change_request(struct o_101d3260_0 *self, uint32_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_YkMyroom_queue_job_change_request(a0, a1, a2, a3, a4) YkMyroom_YkMyroom_queue_job_change_request((struct o_101d3260_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
