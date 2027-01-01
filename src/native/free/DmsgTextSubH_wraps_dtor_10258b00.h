/* DmsgTextSubH_wraps_dtor_10258b00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DmsgTextSubH_wraps_dtor(struct o_10258b00_0 *self, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgTextSubH_wraps_dtor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) DmsgTextSubH_wraps_dtor((struct o_10258b00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
