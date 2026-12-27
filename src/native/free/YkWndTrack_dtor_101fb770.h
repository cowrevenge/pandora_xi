/* YkWndTrack_dtor_101fb770 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndTrack_dtor(struct o_101fb770_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndTrack_dtor(a0) YkWndTrack_dtor((struct o_101fb770_0 *)(uintptr_t)(a0))
#endif
