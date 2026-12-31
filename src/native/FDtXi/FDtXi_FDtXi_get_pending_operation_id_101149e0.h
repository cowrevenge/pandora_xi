/* FDtXi_FDtXi_get_pending_operation_id_101149e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtXi_FDtXi_get_pending_operation_id(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtXi_FDtXi_get_pending_operation_id(a0) FDtXi_FDtXi_get_pending_operation_id((uintptr_t *)(uintptr_t)(a0))
#endif
