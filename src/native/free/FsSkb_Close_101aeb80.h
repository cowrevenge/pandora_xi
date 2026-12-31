/* FsSkb_Close_101aeb80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsSkb_Close(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsSkb_Close(a0) ((uint32_t)(uintptr_t)(XI_SP(a0) FsSkb_Close()))
#endif
