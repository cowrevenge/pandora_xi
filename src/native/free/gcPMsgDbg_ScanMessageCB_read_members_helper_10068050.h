/* gcPMsgDbg_ScanMessageCB_read_members_helper_10068050 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcPMsgDbg_ScanMessageCB_read_members_helper(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcPMsgDbg_ScanMessageCB_read_members_helper(a0, a1, a2) gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
