/* XiControlActor_XiControlActor_set_attachments_from_status_100a9ee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiControlActor_XiControlActor_set_attachments_from_status(struct o_100a9ee0_0 *param_1, uint32_t param_2, struct x_CXiSchStatus *param_3, uint32_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiControlActor_XiControlActor_set_attachments_from_status(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) XiControlActor_XiControlActor_set_attachments_from_status((struct o_100a9ee0_0 *)(uintptr_t)(a0), (a1), (struct x_CXiSchStatus *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
