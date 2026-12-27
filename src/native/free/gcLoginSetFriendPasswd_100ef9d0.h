/* gcLoginSetFriendPasswd_100ef9d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcLoginSetFriendPasswd(struct x_menu_conf1 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcLoginSetFriendPasswd(a0) gcLoginSetFriendPasswd((struct x_menu_conf1 *)(uintptr_t)(a0))
#endif
