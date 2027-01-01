/* free_store_str_10325673_10325673 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_store_str_10325673(struct x_menu_conf1 *src, uint8_t **dstpp, struct o_100013c0_t3 *countp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_store_str_10325673(a0, a1, a2) free_store_str_10325673((struct x_menu_conf1 *)(uintptr_t)(a0), (uint8_t **)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2))
#endif
