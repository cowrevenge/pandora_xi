/* game_do_gcGroupSetComlinkMessageCallBack_100ea780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_do_gcGroupSetComlinkMessageCallBack(struct o_100ea780_0 *arg1, uint32_t in_edi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_do_gcGroupSetComlinkMessageCallBack(a0, a1, a2, a3, a4, a5) (XI_SP(a2) game_do_gcGroupSetComlinkMessageCallBack((struct o_100ea780_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
