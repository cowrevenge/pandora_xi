/* RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_100f8270 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step(a0, a1, a2, a3) RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
