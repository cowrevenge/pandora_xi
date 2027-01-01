/* XiZone_request_indoor_change_shared_step_10176dd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiZone_request_indoor_change_shared_step(void *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiZone_request_indoor_change_shared_step(a0, a1) XiZone_request_indoor_change_shared_step((void *)(uintptr_t)(a0), (a1))
#endif
