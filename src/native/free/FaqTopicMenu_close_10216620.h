/* FaqTopicMenu_close_10216620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FaqTopicMenu_close(uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FaqTopicMenu_close(a0, a1, a2) FaqTopicMenu_close((a0), (uintptr_t *)(uintptr_t)(a2))
#endif
