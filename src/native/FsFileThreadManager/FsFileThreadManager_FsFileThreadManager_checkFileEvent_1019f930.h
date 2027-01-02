/* FsFileThreadManager_FsFileThreadManager_checkFileEvent_1019f930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsFileThreadManager_FsFileThreadManager_checkFileEvent(struct o_10004f10_18 *in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_1019f930_9 *arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsFileThreadManager_FsFileThreadManager_checkFileEvent(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FsFileThreadManager_FsFileThreadManager_checkFileEvent((struct o_10004f10_18 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (struct o_1019f930_9 *)(uintptr_t)(a9)))
#endif
