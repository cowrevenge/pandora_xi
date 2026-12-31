/* YkWndItemCtrlDelivery_DeliveryCallBack_1012e2d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndItemCtrlDelivery_DeliveryCallBack(uint32_t arg1, struct o_10003710_t3 *arg2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlDelivery_DeliveryCallBack(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkWndItemCtrlDelivery_DeliveryCallBack((a0), (struct o_10003710_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
