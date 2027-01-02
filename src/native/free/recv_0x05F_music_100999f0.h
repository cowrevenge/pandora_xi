/* recv_0x05F_music_100999f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t recv_0x05F_music(struct o_100669d0_v1445 *arg3, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x05F_music(a0, a1) recv_0x05F_music((struct o_100669d0_v1445 *)(uintptr_t)(a0), (a1))
#endif
