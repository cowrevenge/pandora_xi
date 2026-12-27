/* FsSkb__GetCurrentKeyTableData_101af630 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_101af630_v2 *FsSkb__GetCurrentKeyTableData(struct o_101aebe0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsSkb__GetCurrentKeyTableData(a0) ((uint32_t)(uintptr_t)FsSkb__GetCurrentKeyTableData((struct o_101aebe0_0 *)(uintptr_t)(a0)))
#endif
