/* gcPMsgDbg_ScanMessageCB_shared_step_1006b7a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcPMsgDbg_ScanMessageCB_shared_step(struct o_10025330_1 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcPMsgDbg_ScanMessageCB_shared_step(a0) ((uint32_t)(uintptr_t)gcPMsgDbg_ScanMessageCB_shared_step((struct o_10025330_1 *)(uintptr_t)(a0)))
#endif
