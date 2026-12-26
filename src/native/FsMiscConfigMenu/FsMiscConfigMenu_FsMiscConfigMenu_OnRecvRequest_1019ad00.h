/* FsMiscConfigMenu_FsMiscConfigMenu_OnRecvRequest_1019ad00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsMiscConfigMenu_FsMiscConfigMenu_OnRecvRequest(struct x_FsMiscConfigMenu *self, uint32_t arg, uint32_t eax, uint32_t *out_eax, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMiscConfigMenu_FsMiscConfigMenu_OnRecvRequest(a0, a1, a2, a3, a4) FsMiscConfigMenu_FsMiscConfigMenu_OnRecvRequest((struct x_FsMiscConfigMenu *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
#endif
