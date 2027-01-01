/* LockColorDriveTaskSubA_kill_self_on_attachment_delete_10061a70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t LockColorDriveTaskSubA_kill_self_on_attachment_delete(uintptr_t self, uintptr_t eax, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define LockColorDriveTaskSubA_kill_self_on_attachment_delete(a0, a1, a2, a3) LockColorDriveTaskSubA_kill_self_on_attachment_delete((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
