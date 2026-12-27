/* FDtXiGetGmNoticeFile_10115220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct x_menu_conf1 *FDtXiGetGmNoticeFile(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtXiGetGmNoticeFile() ((uint32_t)(uintptr_t)FDtXiGetGmNoticeFile())
#endif
