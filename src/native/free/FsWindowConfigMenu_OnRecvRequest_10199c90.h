/* FsWindowConfigMenu_OnRecvRequest_10199c90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsWindowConfigMenu_OnRecvRequest(struct o_10199c90_0 *self, uint32_t arg, uint32_t eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsWindowConfigMenu_OnRecvRequest(a0, a1, a2) FsWindowConfigMenu_OnRecvRequest((struct o_10199c90_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
