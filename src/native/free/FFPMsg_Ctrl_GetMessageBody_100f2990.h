/* FFPMsg_Ctrl_GetMessageBody_100f2990 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFPMsg_Ctrl_GetMessageBody(struct o_10004f10_18 *arg1, uintptr_t in_ebx, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFPMsg_Ctrl_GetMessageBody(a0, a1, a2) ((uint32_t)(uintptr_t)FFPMsg_Ctrl_GetMessageBody((struct o_10004f10_18 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
