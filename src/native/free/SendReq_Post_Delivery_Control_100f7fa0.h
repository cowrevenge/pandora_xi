/* SendReq_Post_Delivery_Control_100f7fa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SendReq_Post_Delivery_Control(uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SendReq_Post_Delivery_Control(a0, a1, a2, a3) (XI_SP(a1) SendReq_Post_Delivery_Control((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
