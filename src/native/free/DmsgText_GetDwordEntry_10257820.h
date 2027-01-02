/* DmsgText_GetDwordEntry_10257820 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DmsgText_GetDwordEntry(struct o_10257820_0 *arg1, uint32_t arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_GetDwordEntry(a0, a1, a2) ((uint32_t)(uintptr_t)DmsgText_GetDwordEntry((struct o_10257820_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
