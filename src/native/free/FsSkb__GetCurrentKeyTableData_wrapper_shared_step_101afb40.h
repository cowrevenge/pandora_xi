/* FsSkb__GetCurrentKeyTableData_wrapper_shared_step_101afb40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsSkb__GetCurrentKeyTableData_wrapper_shared_step(struct o_101af630_0 *param_1, uintptr_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsSkb__GetCurrentKeyTableData_wrapper_shared_step(a0, a1, a2) FsSkb__GetCurrentKeyTableData_wrapper_shared_step((struct o_101af630_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
