/* YmElem_SetAttachDocument_10044c20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmElem_SetAttachDocument(struct o_10044c20_0 *self, uintptr_t arg_0x4, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmElem_SetAttachDocument(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmElem_SetAttachDocument((struct o_10044c20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
