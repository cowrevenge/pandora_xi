/* NT_NT_SYS_setJob_100db890 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NT_NT_SYS_setJob(struct o_100db890_0 *param_1, uint32_t param_2, uint32_t *out_eax, struct o_100db890_0 **out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NT_NT_SYS_setJob(a0, a1, a2, a3, a4) NT_NT_SYS_setJob((struct o_100db890_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_100db890_0 **)(uintptr_t)(a3), (void *)(uintptr_t)(a4))
#endif
