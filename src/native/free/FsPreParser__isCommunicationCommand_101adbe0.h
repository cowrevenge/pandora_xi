/* FsPreParser__isCommunicationCommand_101adbe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsPreParser__isCommunicationCommand(void *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsPreParser__isCommunicationCommand(a0, a1, a2, a3, a4, a5, a6) FsPreParser__isCommunicationCommand((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6))
#endif
