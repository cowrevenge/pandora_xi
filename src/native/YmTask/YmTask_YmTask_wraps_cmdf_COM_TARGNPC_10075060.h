/* YmTask_YmTask_wraps_cmdf_COM_TARGNPC_10075060 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmTask_YmTask_wraps_cmdf_COM_TARGNPC(struct o_10075060_0 *self, struct o_10074f80_2 *arg1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmTask_YmTask_wraps_cmdf_COM_TARGNPC(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) YmTask_YmTask_wraps_cmdf_COM_TARGNPC((struct o_10075060_0 *)(uintptr_t)(a0), (struct o_10074f80_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
#endif
