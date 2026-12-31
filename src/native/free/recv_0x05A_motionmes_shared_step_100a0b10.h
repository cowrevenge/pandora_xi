/* recv_0x05A_motionmes_shared_step_100a0b10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t recv_0x05A_motionmes_shared_step(uintptr_t param);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x05A_motionmes_shared_step(a0) recv_0x05A_motionmes_shared_step((uintptr_t)(uintptr_t)(a0))
#endif
