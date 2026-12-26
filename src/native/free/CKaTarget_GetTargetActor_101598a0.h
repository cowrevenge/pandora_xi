/* CKaTarget_GetTargetActor_101598a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CKaTarget_GetTargetActor(struct x_CTkInputCtrl *self, uint32_t saved_edx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CKaTarget_GetTargetActor(a0, a1, a2) CKaTarget_GetTargetActor((struct x_CTkInputCtrl *)(uintptr_t)(a0), (a1), (a2))
#endif
