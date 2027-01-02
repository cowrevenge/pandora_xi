/* DmsgText_IsBound_10257b30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t DmsgText_IsBound(struct o_10005a40_v6916 *self, uintptr_t eax, uintptr_t ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_IsBound(a0, a1, a2) DmsgText_IsBound((struct o_10005a40_v6916 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
#endif
