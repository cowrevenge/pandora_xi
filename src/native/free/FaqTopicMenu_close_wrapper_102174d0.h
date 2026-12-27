/* FaqTopicMenu_close_wrapper_102174d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FaqTopicMenu_close_wrapper(uint32_t eax, uint32_t edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FaqTopicMenu_close_wrapper(a0, a1, a2, a3) (XI_SP(a2) FaqTopicMenu_close_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
