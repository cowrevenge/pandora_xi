/* FsCSKLogic_isZenkaku_10191a40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsCSKLogic_isZenkaku(struct o_10191a40_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCSKLogic_isZenkaku(a0) FsCSKLogic_isZenkaku((struct o_10191a40_0 *)(uintptr_t)(a0))
#endif
