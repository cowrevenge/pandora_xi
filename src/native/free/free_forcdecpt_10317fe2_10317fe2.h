/* free_forcdecpt_10317fe2_10317fe2 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_forcdecpt_10317fe2(void *self, uint8_t *arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_forcdecpt_10317fe2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) free_forcdecpt_10317fe2((void *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
