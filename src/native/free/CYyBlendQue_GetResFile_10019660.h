/* CYyBlendQue_GetResFile_10019660 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyBlendQue_GetResFile(struct o_10019660_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyBlendQue_GetResFile(a0) CYyBlendQue_GetResFile((struct o_10019660_0 *)(uintptr_t)(a0))
#endif
