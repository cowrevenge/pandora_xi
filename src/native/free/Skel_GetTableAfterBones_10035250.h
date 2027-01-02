/* Skel_GetTableAfterBones_10035250 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10035250_v10 *Skel_GetTableAfterBones(struct o_100351f0_3 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Skel_GetTableAfterBones(a0, a1) ((uint32_t)(uintptr_t)Skel_GetTableAfterBones((struct o_100351f0_3 *)(uintptr_t)(a0)))
#endif
