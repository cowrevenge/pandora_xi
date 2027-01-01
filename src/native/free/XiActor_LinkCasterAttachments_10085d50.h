/* XiActor_LinkCasterAttachments_10085d50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiActor_LinkCasterAttachments(struct o_10053a00_2 *param_1, struct o_10085d50_1 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_LinkCasterAttachments(a0, a1) ((uint32_t)(uintptr_t)XiActor_LinkCasterAttachments((struct o_10053a00_2 *)(uintptr_t)(a0), (struct o_10085d50_1 *)(uintptr_t)(a1)))
#endif
