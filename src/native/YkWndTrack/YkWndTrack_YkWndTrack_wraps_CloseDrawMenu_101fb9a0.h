/* YkWndTrack_YkWndTrack_wraps_CloseDrawMenu_101fb9a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndTrack_YkWndTrack_wraps_CloseDrawMenu(uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndTrack_YkWndTrack_wraps_CloseDrawMenu(a0, a1, a2) (XI_SP(a0) YkWndTrack_YkWndTrack_wraps_CloseDrawMenu((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
