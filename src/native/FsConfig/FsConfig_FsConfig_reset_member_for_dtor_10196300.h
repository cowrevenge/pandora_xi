/* FsConfig_FsConfig_reset_member_for_dtor_10196300 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsConfig_FsConfig_reset_member_for_dtor(struct o_10002780_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig_FsConfig_reset_member_for_dtor(a0) FsConfig_FsConfig_reset_member_for_dtor((struct o_10002780_0 *)(uintptr_t)(a0))
#endif
