/* CD3DXFont_GetLogFont_102e7832 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXFont_GetLogFont(uint32_t arg1, struct o_10001e70_v187 *arg2, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXFont_GetLogFont(a0, a1, a2) CD3DXFont_GetLogFont((a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2))
#endif
