/* CBasicAudio_GetTypeInfoCount_10268670 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBasicAudio_GetTypeInfoCount(uint32_t arg0, struct o_10001e70_v183 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBasicAudio_GetTypeInfoCount(a0, a1) CBasicAudio_GetTypeInfoCount((a0), (struct o_10001e70_v183 *)(uintptr_t)(a1))
#endif
