/* FsCSKLogic_initialUpdate_10190bb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsCSKLogic_initialUpdate(struct o_10190bb0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCSKLogic_initialUpdate(a0) ((uint32_t)(uintptr_t)FsCSKLogic_initialUpdate((struct o_10190bb0_0 *)(uintptr_t)(a0)))
#endif
