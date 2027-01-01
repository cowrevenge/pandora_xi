/* KzAfb_check_version_thunk_10071a20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KzAfb_check_version_thunk(struct o_10071a20_0 *self, uint32_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzAfb_check_version_thunk(a0, a1, a2) KzAfb_check_version_thunk((struct o_10071a20_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
