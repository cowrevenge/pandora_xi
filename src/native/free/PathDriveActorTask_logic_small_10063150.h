/* PathDriveActorTask_logic_small_10063150 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void PathDriveActorTask_logic_small(struct o_10063150_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define PathDriveActorTask_logic_small(a0) PathDriveActorTask_logic_small((struct o_10063150_0 *)(uintptr_t)(a0))
#endif
