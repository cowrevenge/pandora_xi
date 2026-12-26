/* DmsgText_FindNextTyped_10259170 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DmsgText_FindNextTyped(struct o_10259170_0 *param_1, struct o_10259170_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_FindNextTyped(a0, a1) DmsgText_FindNextTyped((struct o_10259170_0 *)(uintptr_t)(a0), (struct o_10259170_0 **)(uintptr_t)(a1))
#endif
