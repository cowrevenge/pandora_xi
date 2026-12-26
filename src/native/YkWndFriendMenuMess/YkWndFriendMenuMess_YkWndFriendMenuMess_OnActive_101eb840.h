/* YkWndFriendMenuMess_YkWndFriendMenuMess_OnActive_101eb840 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndFriendMenuMess_YkWndFriendMenuMess_OnActive(struct x_YkWndFriendMenuMess *self, uint32_t param, uint32_t in_eax, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndFriendMenuMess_YkWndFriendMenuMess_OnActive(a0, a1, a2, a3) YkWndFriendMenuMess_YkWndFriendMenuMess_OnActive((struct x_YkWndFriendMenuMess *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
