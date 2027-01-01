/* XiActor_LinkTargetAttachments_10085d60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiActor_LinkTargetAttachments(struct o_10085d60_0 *param_1, struct o_10085d60_1 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_LinkTargetAttachments(a0, a1) ((uint32_t)(uintptr_t)XiActor_LinkTargetAttachments((struct o_10085d60_0 *)(uintptr_t)(a0), (struct o_10085d60_1 *)(uintptr_t)(a1)))
#endif
