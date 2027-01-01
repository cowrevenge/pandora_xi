/* YkWndTrack_YkWndTrack_GetCurEntry_101fb400 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_101fb400_r *YkWndTrack_YkWndTrack_GetCurEntry(struct o_101fb400_0 *self, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndTrack_YkWndTrack_GetCurEntry(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndTrack_YkWndTrack_GetCurEntry((struct o_101fb400_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
