/* YkWndItemCtrlPost_wraps_send_0x0BE_merits_100e4b60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndItemCtrlPost_wraps_send_0x0BE_merits(uint32_t arg1, uint32_t in_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlPost_wraps_send_0x0BE_merits(a0, a1, a2, a3) (XI_SP(a2) YkWndItemCtrlPost_wraps_send_0x0BE_merits((a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
