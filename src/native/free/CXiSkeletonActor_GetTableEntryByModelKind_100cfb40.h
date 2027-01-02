/* CXiSkeletonActor_GetTableEntryByModelKind_100cfb40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CXiSkeletonActor_GetTableEntryByModelKind(struct o_100cb390_0 *self, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSkeletonActor_GetTableEntryByModelKind(a0, a1, a2, a3) CXiSkeletonActor_GetTableEntryByModelKind((struct o_100cb390_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
#endif
